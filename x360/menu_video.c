/* Todo lo de Vulkan que necesita el menu vive aqui, para no tocar el video de main.c. */
#include <stdbool.h>
#include <stdlib.h>

#include "menu.h"
#include "menu_video.h"
#include "xsdk/log.h"

#define VK(call) do { VkResult r_ = (call); if (r_ != VK_SUCCESS) { \
    xsdk_log_write("tmc: menu: %s (%d)", #call, (int)r_); exit(1); } } while (0)

typedef struct {
    VkImage image;
    VkBuffer buffer;
    VkDescriptorSet set;
    uint32_t *map, *canvas;
    int w, h;
    bool ready, shown;
} Layer;
static Layer layers[LAYER_COUNT];

static uint32_t memory_type(VkPhysicalDevice physical, uint32_t bits, VkMemoryPropertyFlags want)
{
    VkPhysicalDeviceMemoryProperties p;
    vkGetPhysicalDeviceMemoryProperties(physical, &p);
    for (uint32_t i = 0; i < p.memoryTypeCount; i++)
        if ((bits & (1u << i)) && (p.memoryTypes[i].propertyFlags & want) == want) return i;
    xsdk_log_write("tmc: menu: sin tipo de memoria");
    exit(1);
}

static void make_layer(VkPhysicalDevice physical, VkDevice device, VkDescriptorSetLayout set_layout,
    VkDescriptorPool pool, VkSampler sampler, Layer *l)
{
    VkMemoryRequirements req;
    VkDeviceMemory mem;
    l->canvas = malloc((size_t)l->w * l->h * 4);
    if (!l->canvas) { xsdk_log_write("tmc: menu: sin memoria"); exit(1); }

    const VkBufferCreateInfo bi = { .sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO, .size = (VkDeviceSize)l->w * l->h * 4,
        .usage = VK_BUFFER_USAGE_TRANSFER_SRC_BIT };
    VK(vkCreateBuffer(device, &bi, NULL, &l->buffer));
    vkGetBufferMemoryRequirements(device, l->buffer, &req);
    VkMemoryAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size,
        .memoryTypeIndex = memory_type(physical, req.memoryTypeBits,
            VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT) };
    VK(vkAllocateMemory(device, &ai, NULL, &mem));
    VK(vkBindBufferMemory(device, l->buffer, mem, 0));
    VK(vkMapMemory(device, mem, 0, VK_WHOLE_SIZE, 0, (void **)&l->map));

    const VkImageCreateInfo ii = { .sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO, .imageType = VK_IMAGE_TYPE_2D,
        .format = VK_FORMAT_B8G8R8A8_UNORM, .extent = { l->w, l->h, 1 }, .mipLevels = 1, .arrayLayers = 1,
        .samples = VK_SAMPLE_COUNT_1_BIT, .tiling = VK_IMAGE_TILING_OPTIMAL,
        .usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT };
    VK(vkCreateImage(device, &ii, NULL, &l->image));
    vkGetImageMemoryRequirements(device, l->image, &req);
    ai.allocationSize = req.size;
    ai.memoryTypeIndex = memory_type(physical, req.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    VK(vkAllocateMemory(device, &ai, NULL, &mem));
    VK(vkBindImageMemory(device, l->image, mem, 0));
    const VkImageViewCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, .image = l->image,
        .viewType = VK_IMAGE_VIEW_TYPE_2D, .format = VK_FORMAT_B8G8R8A8_UNORM,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    VkImageView view;
    VK(vkCreateImageView(device, &vi, NULL, &view));

    const VkDescriptorSetAllocateInfo da = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
        .descriptorPool = pool, .descriptorSetCount = 1, .pSetLayouts = &set_layout };
    VK(vkAllocateDescriptorSets(device, &da, &l->set));
    const VkDescriptorImageInfo img = { sampler, view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    const VkWriteDescriptorSet w = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = l->set,
        .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &img };
    vkUpdateDescriptorSets(device, 1, &w, 0, NULL);
}

void menu_video_init(VkPhysicalDevice physical, VkDevice device, VkDescriptorSetLayout set_layout)
{
    const VkSamplerCreateInfo sa = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_NEAREST, .minFilter = VK_FILTER_NEAREST,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE, .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
    VkSampler sampler;
    VK(vkCreateSampler(device, &sa, NULL, &sampler));
    const VkDescriptorPoolSize size = { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, LAYER_COUNT };
    const VkDescriptorPoolCreateInfo dp = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO,
        .maxSets = LAYER_COUNT, .poolSizeCount = 1, .pPoolSizes = &size };
    VkDescriptorPool pool;
    VK(vkCreateDescriptorPool(device, &dp, NULL, &pool));
    for (int i = 0; i < LAYER_COUNT; i++) {
        int x, y;
        menu_layer_geometry(i, &layers[i].w, &layers[i].h, &x, &y);
        make_layer(physical, device, set_layout, pool, sampler, &layers[i]);
    }
}

static void barrier(VkCommandBuffer cmd, VkImage image, VkImageLayout from, VkImageLayout to, VkAccessFlags sa,
    VkAccessFlags da, VkPipelineStageFlags ss, VkPipelineStageFlags ds)
{
    const VkImageMemoryBarrier b = { .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, .srcAccessMask = sa,
        .dstAccessMask = da, .oldLayout = from, .newLayout = to, .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED, .image = image,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    vkCmdPipelineBarrier(cmd, ss, ds, 0, 0, NULL, 0, NULL, 1, &b);
}

void menu_video_upload(VkCommandBuffer cmd, const uint32_t *game, int scale)
{
    /* se llama despues de esperar el fence del cuadro anterior: los buffers estan libres */
    for (int i = 0; i < LAYER_COUNT; i++) {
        Layer *l = &layers[i];
        const int r = menu_layer_render(i, l->canvas, game, scale);
        l->shown = r != 0 && (l->ready || r == 2);
        if (r != 2) continue;
        const int n = l->w * l->h;
        for (int k = 0; k < n; k++) l->map[k] = __builtin_bswap32(l->canvas[k]);
        barrier(cmd, l->image, l->ready ? VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL : VK_IMAGE_LAYOUT_UNDEFINED,
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT,
            VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
        const VkBufferImageCopy copy = { .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
            .imageExtent = { l->w, l->h, 1 } };
        vkCmdCopyBufferToImage(cmd, l->buffer, l->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &copy);
        barrier(cmd, l->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
            VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT,
            VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
        l->ready = true;
        l->shown = true;
    }
}

void menu_video_draw(VkCommandBuffer cmd, VkPipelineLayout layout)
{
    for (int i = 0; i < LAYER_COUNT; i++) {
        const Layer *l = &layers[i];
        if (!l->shown || !l->ready) continue;
        int w, h, x, y;
        menu_layer_geometry(i, &w, &h, &x, &y);
        /* de pixeles de 1280x720 a coordenadas de pantalla (-1..1), con la arriba en -1 */
        const float rect[4] = { x * 2.0f / MENU_W - 1.0f, y * 2.0f / MENU_H - 1.0f,
            (x + w) * 2.0f / MENU_W - 1.0f, (y + h) * 2.0f / MENU_H - 1.0f };
        vkCmdBindDescriptorSets(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &l->set, 0, NULL);
        vkCmdPushConstants(cmd, layout, VK_SHADER_STAGE_VERTEX_BIT, 0, sizeof rect, rect);
        vkCmdDraw(cmd, 4, 1, 0, 0);
    }
}

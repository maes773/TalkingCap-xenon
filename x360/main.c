/* The Minish Cap para Xbox 360: imagen por vulkan4xenon; mando, sonido y archivos por xsdk.
 * Junto al .xex: las ROM del usuario (tmc.gba, tmc_eu.gba, tmc_usa.gba, tmc_jp.gba) y en idiomas\ los parches.
 * La partida es una sola para todos los idiomas: tmc.sav. */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>
#include <time.h>

#include <vulkan/vulkan.h>

#include "region.h"
#include "shaders/quad.h"
#include "vulkan4xenon.h"
#include "xsdk/audio.h"
#include "xsdk/kernel.h"
#include "xsdk/log.h"
#include "xsdk/terminate.h"
#include "xsdk/thread.h"

#include "achieve.h"
#include "gba.h"
#include "camera.h"
#include "autosave.h"    /* [AUTOGUARDADO] */
#include "mixer.h"       /* [MEZCLA] */      /* [CAMARA] */
#include "controls.h"    /* [MANDO] */
#include "journal.h"     /* [DIARIO] */
#include "lang.h"        /* [IDIOMAS] */
#include "rumble.h"      /* [VIBRACION] */
#include "story.h"
#include "menu.h"        /* [MENU] */
#include "menu_video.h"  /* [MENU] */


#define CFG_PATH "game:\\tmc.cfg"   /* [MENU] */
#define ACH_DIR "game:\\logros_"
#define PAD_DIR "game:\\controles_"
#define LOG_DIR "game:\\diario_"

/* [IDIOMAS] una sola partida: al cambiar de region solo se ajusta su firma */
static const char save_path[] = "game:\\tmc.sav", save_tmp[] = "game:\\tmc.sav.tmp";
#define SCREEN_W 1280
#define SCREEN_H 720
#define IMAGES 3

void port_log(const char *text) { xsdk_log_write("%s", text); }

static void fail(const char *what, int code)
{
    xsdk_log_write("tmc: %s (%d)", what, code);
    exit(1);
}
#define VK(call) do { VkResult r_ = (call); if (r_ != VK_SUCCESS && r_ != VK_SUBOPTIMAL_KHR) fail(#call, r_); } while (0)

/* ---------------------------------------------------------------- video */
static VkInstance instance;
static VkPhysicalDevice physical;
static VkDevice device;
static VkQueue queue;
static VkSurfaceKHR surface;
static VkSwapchainKHR swapchain;
static VkImage images[IMAGES], texture;
static VkImageView views[IMAGES], texture_view;
static VkFramebuffer framebuffers[IMAGES];
static VkRenderPass pass;
static VkPipelineLayout layout;
static VkPipeline pipeline;
static VkDescriptorSet set;
static VkSampler samplers[2];
static VkDescriptorSetLayout set_layout;
static VkCommandBuffer cmd;
static VkFence fence;
static VkBuffer staging;
static u32 *staging_map;
static bool texture_ready;

static uint32_t memory_type(uint32_t bits, VkMemoryPropertyFlags want)
{
    VkPhysicalDeviceMemoryProperties p;
    vkGetPhysicalDeviceMemoryProperties(physical, &p);
    for (uint32_t i = 0; i < p.memoryTypeCount; i++)
        if ((bits & (1u << i)) && (p.memoryTypes[i].propertyFlags & want) == want) return i;
    fail("sin tipo de memoria", (int)bits);
    return 0;
}

static VkShaderModule shader(const uint32_t *code, size_t bytes)
{
    const VkShaderModuleCreateInfo info = { .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
        .codeSize = bytes, .pCode = code };
    VkShaderModule m;
    VK(vkCreateShaderModule(device, &info, NULL, &m));
    return m;
}

static void video_device(void)
{
    static const char *const iext[] = { "VK_KHR_surface", "VK_KHR_display" };
    static const char *const dext[] = { "VK_KHR_swapchain" };
    const VkApplicationInfo app = { .sType = VK_STRUCTURE_TYPE_APPLICATION_INFO, .pApplicationName = "Minish Cap",
        .apiVersion = VK_API_VERSION_1_0 };
    const VkInstanceCreateInfo ici = { .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO, .pApplicationInfo = &app,
        .enabledExtensionCount = 2, .ppEnabledExtensionNames = iext };
    VK(vkCreateInstance(&ici, NULL, &instance));
    uint32_t n = 1;
    VK(vkEnumeratePhysicalDevices(instance, &n, &physical));
    const float prio = 1.0f;
    const VkDeviceQueueCreateInfo qi = { .sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, .queueCount = 1,
        .pQueuePriorities = &prio };
    const VkDeviceCreateInfo di = { .sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, .queueCreateInfoCount = 1,
        .pQueueCreateInfos = &qi, .enabledExtensionCount = 1, .ppEnabledExtensionNames = dext };
    VK(vkCreateDevice(physical, &di, NULL, &device));
    vkGetDeviceQueue(device, 0, 0, &queue);
}

static void video_swapchain(void)
{
    uint32_t n = 1;
    VkDisplayPropertiesKHR display;
    VK(vkGetPhysicalDeviceDisplayPropertiesKHR(physical, &n, &display));
    n = 1;
    VkDisplayModePropertiesKHR mode;
    VK(vkGetDisplayModePropertiesKHR(physical, display.display, &n, &mode));
    const VkDisplaySurfaceCreateInfoKHR si = { .sType = VK_STRUCTURE_TYPE_DISPLAY_SURFACE_CREATE_INFO_KHR,
        .displayMode = mode.displayMode, .transform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR,
        .alphaMode = VK_DISPLAY_PLANE_ALPHA_OPAQUE_BIT_KHR, .imageExtent = { SCREEN_W, SCREEN_H } };
    VK(vkCreateDisplayPlaneSurfaceKHR(instance, &si, NULL, &surface));
    const VkSwapchainCreateInfoKHR ci = { .sType = VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR, .surface = surface,
        .minImageCount = IMAGES, .imageFormat = VK_FORMAT_B8G8R8A8_UNORM,
        .imageColorSpace = VK_COLOR_SPACE_SRGB_NONLINEAR_KHR, .imageExtent = { SCREEN_W, SCREEN_H },
        .imageArrayLayers = 1, .imageUsage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
        .preTransform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR, .compositeAlpha = VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR,
        .presentMode = VK_PRESENT_MODE_FIFO_KHR, .clipped = VK_TRUE };
    VK(vkCreateSwapchainKHR(device, &ci, NULL, &swapchain));
    n = IMAGES;
    VK(vkGetSwapchainImagesKHR(device, swapchain, &n, images));

    const VkAttachmentDescription att = { .format = VK_FORMAT_B8G8R8A8_UNORM, .samples = VK_SAMPLE_COUNT_1_BIT,
        .loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
        .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
        .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED, .finalLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR };
    const VkAttachmentReference ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    const VkSubpassDescription sub = { .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .colorAttachmentCount = 1, .pColorAttachments = &ref };
    const VkRenderPassCreateInfo rp = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO, .attachmentCount = 1,
        .pAttachments = &att, .subpassCount = 1, .pSubpasses = &sub };
    VK(vkCreateRenderPass(device, &rp, NULL, &pass));
    for (int i = 0; i < IMAGES; i++) {
        const VkImageViewCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, .image = images[i],
            .viewType = VK_IMAGE_VIEW_TYPE_2D, .format = VK_FORMAT_B8G8R8A8_UNORM,
            .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
        VK(vkCreateImageView(device, &vi, NULL, &views[i]));
        const VkFramebufferCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO, .renderPass = pass,
            .attachmentCount = 1, .pAttachments = &views[i], .width = SCREEN_W, .height = SCREEN_H, .layers = 1 };
        VK(vkCreateFramebuffer(device, &fi, NULL, &framebuffers[i]));
    }
}

static void video_texture(void)
{
    const VkBufferCreateInfo bi = { .sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO, .size = GBA_WW * GBA_SH * 4,  /* [WIDE] */
        .usage = VK_BUFFER_USAGE_TRANSFER_SRC_BIT };
    VK(vkCreateBuffer(device, &bi, NULL, &staging));
    VkMemoryRequirements req;
    VkDeviceMemory mem;
    vkGetBufferMemoryRequirements(device, staging, &req);
    VkMemoryAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size,
        .memoryTypeIndex = memory_type(req.memoryTypeBits,
            VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT) };
    VK(vkAllocateMemory(device, &ai, NULL, &mem));
    VK(vkBindBufferMemory(device, staging, mem, 0));
    VK(vkMapMemory(device, mem, 0, VK_WHOLE_SIZE, 0, (void **)&staging_map));

    const VkImageCreateInfo ii = { .sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO, .imageType = VK_IMAGE_TYPE_2D,
        .format = VK_FORMAT_B8G8R8A8_UNORM, .extent = { GBA_WW, GBA_SH, 1 }, .mipLevels = 1, .arrayLayers = 1,
        .samples = VK_SAMPLE_COUNT_1_BIT, .tiling = VK_IMAGE_TILING_OPTIMAL,
        .usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT };
    VK(vkCreateImage(device, &ii, NULL, &texture));
    vkGetImageMemoryRequirements(device, texture, &req);
    ai.allocationSize = req.size;
    ai.memoryTypeIndex = memory_type(req.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    VK(vkAllocateMemory(device, &ai, NULL, &mem));
    VK(vkBindImageMemory(device, texture, mem, 0));
    const VkImageViewCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, .image = texture,
        .viewType = VK_IMAGE_VIEW_TYPE_2D, .format = VK_FORMAT_B8G8R8A8_UNORM,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    VK(vkCreateImageView(device, &vi, NULL, &texture_view));

    for (int i = 0; i < 2; i++) {
        const VkFilter f = i ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        const VkSamplerCreateInfo sa = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO, .magFilter = f,
            .minFilter = f, .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
        VK(vkCreateSampler(device, &sa, NULL, &samplers[i]));
    }
}

static void video_bind_sampler(int linear)
{
    const VkDescriptorImageInfo img = { samplers[linear], texture_view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    const VkWriteDescriptorSet w = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = set,
        .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &img };
    vkUpdateDescriptorSets(device, 1, &w, 0, NULL);
}

static void video_pipeline(void)
{
    const VkDescriptorSetLayoutBinding b = { .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,
        .descriptorCount = 1, .stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT };
    const VkDescriptorSetLayoutCreateInfo sl = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO,
        .bindingCount = 1, .pBindings = &b };
    VK(vkCreateDescriptorSetLayout(device, &sl, NULL, &set_layout));
    const VkPushConstantRange pc = { VK_SHADER_STAGE_VERTEX_BIT, 0, 16 };
    const VkPipelineLayoutCreateInfo pl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
        .setLayoutCount = 1, .pSetLayouts = &set_layout, .pushConstantRangeCount = 1, .pPushConstantRanges = &pc };
    VK(vkCreatePipelineLayout(device, &pl, NULL, &layout));
    const VkDescriptorPoolSize size = { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1 };
    const VkDescriptorPoolCreateInfo dp = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO, .maxSets = 1,
        .poolSizeCount = 1, .pPoolSizes = &size };
    VkDescriptorPool pool;
    VK(vkCreateDescriptorPool(device, &dp, NULL, &pool));
    const VkDescriptorSetAllocateInfo da = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
        .descriptorPool = pool, .descriptorSetCount = 1, .pSetLayouts = &set_layout };
    VK(vkAllocateDescriptorSets(device, &da, &set));

    const VkPipelineShaderStageCreateInfo stages[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = shader(quad_vert_spirv, QUAD_VERT_SPIRV_BYTES), .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = shader(quad_frag_spirv, QUAD_FRAG_SPIRV_BYTES), .pName = "main" } };
    const VkPipelineVertexInputStateCreateInfo vin = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    const VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP };
    const VkViewport viewport = { 0, 0, SCREEN_W, SCREEN_H, 0, 1 };
    const VkRect2D scissor = { { 0, 0 }, { SCREEN_W, SCREEN_H } };
    const VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .pViewports = &viewport, .scissorCount = 1, .pScissors = &scissor };
    const VkPipelineRasterizationStateCreateInfo rs = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .lineWidth = 1.0f };
    const VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = VK_SAMPLE_COUNT_1_BIT };
    const VkPipelineColorBlendAttachmentState ba = { .colorWriteMask = 0xF };
    const VkPipelineColorBlendStateCreateInfo cb = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &ba };
    const VkGraphicsPipelineCreateInfo gp = { .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = stages, .pVertexInputState = &vin, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rs, .pMultisampleState = &ms, .pColorBlendState = &cb,
        .layout = layout, .renderPass = pass };
    VK(vkCreateGraphicsPipelines(device, VK_NULL_HANDLE, 1, &gp, NULL, &pipeline));

    const VkCommandPoolCreateInfo cp = { .sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO,
        .flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT };
    VkCommandPool cpool;
    VK(vkCreateCommandPool(device, &cp, NULL, &cpool));
    const VkCommandBufferAllocateInfo ca = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO,
        .commandPool = cpool, .level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, .commandBufferCount = 1 };
    VK(vkAllocateCommandBuffers(device, &ca, &cmd));
    const VkFenceCreateInfo fc = { .sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO,
        .flags = VK_FENCE_CREATE_SIGNALED_BIT };
    VK(vkCreateFence(device, &fc, NULL, &fence));
}

static void texture_barrier(VkImageLayout from, VkImageLayout to, VkAccessFlags sa, VkAccessFlags da,
    VkPipelineStageFlags ss, VkPipelineStageFlags ds)
{
    const VkImageMemoryBarrier b = { .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER, .srcAccessMask = sa,
        .dstAccessMask = da, .oldLayout = from, .newLayout = to, .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED, .image = texture,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 } };
    vkCmdPipelineBarrier(cmd, ss, ds, 0, 0, NULL, 0, NULL, 1, &b);
}

/* sw, sh: ancho y alto de la imagen en pixeles de pantalla (los da menu_scale_w/h) */
static void video_present(int sw, int sh, int scale_mode, int linear)
{
    static int bound = -1;
    VK(vkWaitForFences(device, 1, &fence, VK_TRUE, UINT64_MAX));
    VK(vkResetFences(device, 1, &fence));
    if (bound != linear) { video_bind_sampler(linear); bound = linear; }

    const u32 *fb = gba_wide_framebuffer();  /* [WIDE] 284x160 */
    static u32 shown[GBA_WW * GBA_SH];              /* [HISTORIA] copia con el aviso encima */
    memcpy(shown, fb, sizeof shown);
    menu_picture(shown, GBA_WW * GBA_SH);
    story_draw(shown);
    if (menu_modern_controls()) {                   /* [MANDO] botones y rueda */
        g_hud_layout = menu_hud_layout();
        if (g_wide) controls_draw(shown, GBA_WW);
        else {                                      /* solo sobre los 240 del centro */
            static u32 mid[GBA_W * GBA_SH];
            for (int y = 0; y < GBA_SH; y++) memcpy(mid + y * GBA_W, shown + y * GBA_WW + (GBA_WW - GBA_W) / 2, GBA_W * 4);
            controls_draw(mid, GBA_W);
            for (int y = 0; y < GBA_SH; y++) memcpy(shown + y * GBA_WW + (GBA_WW - GBA_W) / 2, mid + y * GBA_W, GBA_W * 4);
        }
    }
    autosave_draw(shown);                             /* [AUTOGUARDADO] */
    lang_draw(shown, GBA_WW);                         /* [IDIOMAS] */
    /* bytes B, G, R, A en memoria; la CPU es big-endian */
    for (int i = 0; i < GBA_WW * GBA_SH; i++) staging_map[i] = __builtin_bswap32(shown[i] | 0xFF000000u);

    uint32_t index;
    VK(vkAcquireNextImageKHR(device, swapchain, UINT64_MAX, VK_NULL_HANDLE, VK_NULL_HANDLE, &index));
    const VkCommandBufferBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO };
    VK(vkBeginCommandBuffer(cmd, &bi));
    texture_barrier(texture_ready ? VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL : VK_IMAGE_LAYOUT_UNDEFINED,
        VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0, VK_ACCESS_TRANSFER_WRITE_BIT,
        VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
    const VkBufferImageCopy copy = { .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageExtent = { GBA_WW, GBA_SH, 1 } };
    vkCmdCopyBufferToImage(cmd, staging, texture, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &copy);
    texture_barrier(VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT,
        VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
    texture_ready = true;

    /* rect en NDC: la textura 284x160 se estira para llenar sw x sh pixeles de pantalla */
    /* [WIDE] fuera del panoramico la textura lleva 22 px negros a cada lado: se ensancha para que los 240 del centro midan sw */
    const float w = (float)sw / SCREEN_W * (menu_wide() ? 1.0f : (float)GBA_WW / GBA_W), h = (float)sh / SCREEN_H;
    const float rect[4] = { -w, -h, w, h };
    menu_video_upload(cmd, (const uint32_t *)gba_framebuffer(), scale_mode);  /* [MENU] */
    const VkClearValue black = { .color = { .float32 = { 0, 0, 0, 1 } } };
    const VkRenderPassBeginInfo rb = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, .renderPass = pass,
        .framebuffer = framebuffers[index], .renderArea = { { 0, 0 }, { SCREEN_W, SCREEN_H } },
        .clearValueCount = 1, .pClearValues = &black };
    vkCmdBeginRenderPass(cmd, &rb, VK_SUBPASS_CONTENTS_INLINE);
    vkCmdBindPipeline(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, pipeline);
    vkCmdBindDescriptorSets(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 1, &set, 0, NULL);
    vkCmdPushConstants(cmd, layout, VK_SHADER_STAGE_VERTEX_BIT, 0, sizeof rect, rect);
    vkCmdDraw(cmd, 4, 1, 0, 0);
    menu_video_draw(cmd, layout);  /* [MENU] */
    vkCmdEndRenderPass(cmd);
    VK(vkEndCommandBuffer(cmd));
    const VkSubmitInfo si = { .sType = VK_STRUCTURE_TYPE_SUBMIT_INFO, .commandBufferCount = 1,
        .pCommandBuffers = &cmd };
    VK(vkQueueSubmit(queue, 1, &si, fence));
    const VkPresentInfoKHR pi = { .sType = VK_STRUCTURE_TYPE_PRESENT_INFO_KHR, .swapchainCount = 1,
        .pSwapchains = &swapchain, .pImageIndices = &index };
    VK(vkQueuePresentKHR(queue, &pi));
}

/* ---------------------------------------------------------------- sonido */
#define RING 8192                                 /* muestras estereo; potencia de 2 */
static s16 ring[RING * 2];
static u32 ring_read, ring_write;                 /* un productor y un consumidor */

static u32 ring_fill(void)
{
    return __atomic_load_n(&ring_write, __ATOMIC_ACQUIRE) - __atomic_load_n(&ring_read, __ATOMIC_ACQUIRE);
}

static void ring_push(const s16 *in, int n)
{
    u32 w = ring_write;
    for (int i = 0; i < n && w - __atomic_load_n(&ring_read, __ATOMIC_ACQUIRE) < RING; i++, w++) {
        ring[(w % RING) * 2] = in[i * 2];
        ring[(w % RING) * 2 + 1] = in[i * 2 + 1];
    }
    __atomic_store_n(&ring_write, w, __ATOMIC_RELEASE);
}

static uint32_t audio_thread(void *context)
{
    (void)context;
    for (;;) {
        float *frame;
        const NTSTATUS st = xsdk_audio_next_frame(100, &frame);
        if (st == STATUS_IO_TIMEOUT) continue;
        if (st != STATUS_SUCCESS) return 0;
        volatile float *out = frame;
        u32 r = ring_read;
        const u32 w = __atomic_load_n(&ring_write, __ATOMIC_ACQUIRE);
        for (int i = 0; i < XSDK_AUDIO_FRAME_SAMPLES; i++) {
            float left = 0.0f, right = 0.0f;
            if (r != w) {
                left = ring[(r % RING) * 2] / 32768.0f;
                right = ring[(r % RING) * 2 + 1] / 32768.0f;
                r++;
            }
            for (int c = 0; c < XSDK_AUDIO_CHANNELS; c++) out[c * XSDK_AUDIO_FRAME_SAMPLES + i] = 0.0f;
            out[XSDK_AUDIO_FRONT_LEFT * XSDK_AUDIO_FRAME_SAMPLES + i] = left;
            out[XSDK_AUDIO_FRONT_RIGHT * XSDK_AUDIO_FRAME_SAMPLES + i] = right;
        }
        __atomic_store_n(&ring_read, r, __ATOMIC_RELEASE);
        xsdk_audio_queue_frame();
    }
}

/* ---------------------------------------------------------------- guardado */
static int save_pending;                          /* cuadros hasta escribir; 0 = nada */

static void save_write(void)
{
    u32 size;
    const u8 *data = gba_save_data(&size);
    FILE *f = fopen(save_tmp, "wb");
    if (!f) { xsdk_log_write("tmc: no se pudo crear la partida"); return; }
    const int ok = fwrite(data, 1, size, f) == size;
    if (fclose(f) != 0 || !ok) { xsdk_log_write("tmc: fallo al escribir la partida"); return; }
    remove(save_path);
    if (rename(save_tmp, save_path) != 0) xsdk_log_write("tmc: fallo al renombrar la partida");
    else save_pending = 0;
}

static void save_load(void)
{
    u32 size;
    u8 *data = gba_save_data(&size);
    FILE *f = fopen(save_path, "rb");
    if (!f) f = fopen(save_tmp, "rb");    /* apagado entre remove y rename */
    if (!f) {    /* partidas de la version anterior, que las separaba por region */
        const int jp = !memcmp(g_region->id, "BZMJ", 4);
        f = fopen(jp ? "game:\\tmc_jp.sav" : "game:\\tmc_usa.sav", "rb");
        if (!f) f = fopen(jp ? "game:\\tmc_usa.sav" : "game:\\tmc_jp.sav", "rb");
    }
    if (!f) return;
    if (fread(data, 1, size, f) != size) xsdk_log_write("tmc: partida incompleta");
    fclose(f);
    lang_fix_save(data, size);
}

/* ---------------------------------------------------------------- vibracion */
static int g_pad;                                 /* mando (= usuario) que juega */
static u16 motor_low, motor_high;                 /* lo ultimo enviado al mando */

static void motors(u16 low, u16 high)
{
    if (low == motor_low && high == motor_high) return;
    const INPUT_VIBRATION v = { low, high };
    if (XamInputSetState(g_pad, 0, &v) == ERROR_SUCCESS) { motor_low = low; motor_high = high; }
}

static void on_exit_title(void)
{
    motors(0, 0);
    if (save_pending) save_write();
}

/* ---------------------------------------------------------------- mando */
extern const unsigned int tmc_spa_size;           /* [LOGROS] SPA enlazado en la imagen */
extern const unsigned char tmc_spa[];
static int g_user = -1;                           /* usuario con sesion (-1 = invitado) */
static int stick_rx, stick_ry;   /* [CAMARA] */

static u16 read_pad(int *scale_mode, int *linear)
{
    stick_rx = stick_ry = 0;
    static u16 before;
    INPUT_STATE in = { 0 };
    if (XamInputGetState(g_pad, 0, &in) != ERROR_SUCCESS) return 0;
    const s16 raw_lx = in.gamepad.thumb_lx, raw_ly = in.gamepad.thumb_ly;   /* [MANDO] para la rueda */
    /* [MENU] puede quedarse con el mando o ajustar botones, gatillos y stick */
    if (menu_pad(&in.gamepad.buttons, &in.gamepad.thumb_lx, &in.gamepad.thumb_ly,
            &in.gamepad.left_trigger, &in.gamepad.right_trigger, scale_mode, linear)) {
        before = 0xFFFF;
        return 0;
    }
    if (menu_take_start()) in.gamepad.buttons |= INPUT_GAMEPAD_START;   /* [MENU] "Menu del juego" */
    const u16 b = in.gamepad.buttons;
    const u16 pressed = b & ~before;
    before = b;
    if (menu_modern_controls()) {   /* [MANDO] */
        const int wheel = controls_wheel_open();
        const PadState ps = { .buttons = b, .lt = in.gamepad.left_trigger, .rt = in.gamepad.right_trigger,
            .lx = wheel ? raw_lx : in.gamepad.thumb_lx, .ly = wheel ? raw_ly : in.gamepad.thumb_ly,
            .rx = in.gamepad.thumb_rx, .ry = in.gamepad.thumb_ry };
        const u16 keys = controls_keys(&ps);
        if (!controls_wheel_open()) {   /* [CAMARA] con la rueda abierta el stick derecho elige objeto */
            stick_rx = in.gamepad.thumb_rx;
            stick_ry = in.gamepad.thumb_ry;
        }
        return keys;
    }
    controls_classic();
    if (pressed & INPUT_GAMEPAD_Y) *scale_mode = (*scale_mode + 1) % menu_scale_count();   /* [WIDE] */
    stick_rx = in.gamepad.thumb_rx;   /* [CAMARA] el clic derecho queda libre */
    stick_ry = in.gamepad.thumb_ry;

    u16 k = 0;
    if (b & INPUT_GAMEPAD_A) k |= 0x001;
    if (b & (INPUT_GAMEPAD_B | INPUT_GAMEPAD_X)) k |= 0x002;
    if (b & INPUT_GAMEPAD_BACK) k |= 0x004;
    if (b & INPUT_GAMEPAD_START) k |= 0x008;
    if ((b & INPUT_GAMEPAD_DPAD_RIGHT) || in.gamepad.thumb_lx > 12000) k |= 0x010;
    if ((b & INPUT_GAMEPAD_DPAD_LEFT) || in.gamepad.thumb_lx < -12000) k |= 0x020;
    if ((b & INPUT_GAMEPAD_DPAD_UP) || in.gamepad.thumb_ly > 12000) k |= 0x040;
    if ((b & INPUT_GAMEPAD_DPAD_DOWN) || in.gamepad.thumb_ly < -12000) k |= 0x080;
    if ((b & INPUT_GAMEPAD_RIGHT_SHOULDER) || in.gamepad.right_trigger > 64) k |= 0x100;
    if ((b & INPUT_GAMEPAD_LEFT_SHOULDER) || in.gamepad.left_trigger > 64) k |= 0x200;
    return k;
}

/* ---------------------------------------------------------------- perfil y logros */
static char ach_path[96];

static double now_s(void)
{
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return t.tv_sec + t.tv_nsec / 1e9;
}

static void profile_read(MenuProfile p[4])
{
    for (uint32_t i = 0; i < 4; i++) {
        p[i].signed_in = XamUserGetSigninState(i) != 0 && XamUserGetName(i, p[i].name, 16) == ERROR_SUCCESS;
        if (!p[i].signed_in) p[i].name[0] = '\0';
        p[i].name[16] = '\0';
    }
}

static void ach_choose(const char *name)
{
    char safe[17];
    int n = 0;
    for (const char *c = name; *c && n < 16; c++)
        safe[n++] = (*c >= '0' && *c <= '9') || (*c >= 'A' && *c <= 'Z') || (*c >= 'a' && *c <= 'z') || *c == '-' ? *c : '_';
    safe[n] = '\0';
    snprintf(ach_path, sizeof ach_path, ACH_DIR "%s.txt", safe);
    char text[160];
    FILE *f = fopen(ach_path, "r");
    size_t got = 0;
    if (f) { got = fread(text, 1, sizeof text - 1, f); fclose(f); }
    text[got] = '\0';
    ach_deserialize(f ? text : NULL);
}

/* [MANDO] objetos asignados a X, Y y B, un archivo por perfil */
static char pad_path[96];

static void pad_choose(const char *name)
{
    char safe[17];
    int n = 0;
    for (const char *c = name; *c && n < 16; c++)
        safe[n++] = (*c >= '0' && *c <= '9') || (*c >= 'A' && *c <= 'Z') || (*c >= 'a' && *c <= 'z') || *c == '-' ? *c : '_';
    safe[n] = '\0';
    snprintf(pad_path, sizeof pad_path, PAD_DIR "%s.txt", safe);
    char text[64];
    FILE *f = fopen(pad_path, "r");
    size_t got = 0;
    if (f) { got = fread(text, 1, sizeof text - 1, f); fclose(f); }
    text[got] = '\0';
    controls_load(f ? text : NULL);
}

static void pad_write(void)
{
    char text[64];
    controls_save(text, sizeof text);
    FILE *f = fopen(pad_path, "w");
    if (!f) { xsdk_log_write("tmc: no se pudo guardar los controles"); return; }
    fputs(text, f);
    if (fclose(f) != 0) xsdk_log_write("tmc: fallo al escribir los controles");
}

/* [DIARIO] contadores del diario, un archivo por perfil */
static char log_path[96];

static void log_choose(const char *name)
{
    char safe[17];
    int n = 0;
    for (const char *c = name; *c && n < 16; c++)
        safe[n++] = (*c >= '0' && *c <= '9') || (*c >= 'A' && *c <= 'Z') || (*c >= 'a' && *c <= 'z') || *c == '-' ? *c : '_';
    safe[n] = '\0';
    snprintf(log_path, sizeof log_path, LOG_DIR "%s.txt", safe);
    char text[256];
    FILE *f = fopen(log_path, "r");
    if (!f && g_region->suffix[0]) {          /* diario de la version anterior */
        char old[96];
        snprintf(old, sizeof old, LOG_DIR "%s%s.txt", safe, g_region->suffix);
        f = fopen(old, "r");
    }
    size_t got = 0;
    if (f) { got = fread(text, 1, sizeof text - 1, f); fclose(f); }
    text[got] = '\0';
    journal_deserialize(f ? text : NULL);
}

static void log_write(void)
{
    char text[256];
    journal_serialize(text, sizeof text);
    FILE *f = fopen(log_path, "w");
    if (!f) { xsdk_log_write("tmc: no se pudo guardar el diario"); return; }
    fputs(text, f);
    if (fclose(f) != 0) xsdk_log_write("tmc: fallo al escribir el diario");
}

/* Desbloqueo real en el perfil: el mismo mensaje que envia XUserWriteAchievements del XDK (app 0xFB, mensaje 0xB0008).
   El numero de logro es el del SPA del XEX (indice + 1). Un invitado no tiene perfil: solo queda el registro local. */
static void xbox_unlock(int index)
{
    static uint32_t entry[2], buffer[2];
    if (g_user < 0) return;
    entry[0] = (uint32_t)g_user;
    entry[1] = (uint32_t)index + 1;
    buffer[0] = 1;
    buffer[1] = (uint32_t)(uintptr_t)entry;
    const uint32_t r = XMsgStartIORequest(0xFB, 0xB0008, NULL, buffer, sizeof buffer);
    xsdk_log_write("tmc: XUserWriteAchievements usuario %d logro %d -> %u", g_user, index + 1, (unsigned)r);
}

static unsigned ach_since_write;
static void ach_write(void)
{
    FILE *f = fopen(ach_path, "w");
    if (!f) { xsdk_log_write("tmc: no se pudo guardar los logros"); return; }
    char text[160];
    ach_serialize(text, sizeof text);
    fputs(text, f);
    if (fclose(f) != 0) xsdk_log_write("tmc: fallo al escribir los logros");
}

/* Pantalla de eleccion de perfil: cada persona pulsa A en su mando. Devuelve el usuario (-1 = invitado). */
static int profile_select(int *scale_mode, int *linear)
{
    MenuProfile prof[4];
    int user = -1;
    profile_read(prof);
    /* [PERFIL] el mando 1 entra solo si ya tiene sesion iniciada: no hay que pulsar nada */
    if (prof[0].signed_in) { g_pad = 0; return 0; }
    menu_profile_open(prof);
    for (u32 tick = 0;; tick++) {
        if (tick % 30 == 29) { profile_read(prof); menu_profile_refresh(prof); }
        if (prof[0].signed_in) {               /* [PERFIL] el mando 1 inicio sesion ahora: entra tambien solo */
            menu_profile_pad(0, 0, &user, &g_pad);
            if (menu_profile_pad(0, 0x1000, &user, &g_pad)) return user;
        }
        for (int pad = 0; pad < 4; pad++) {
            INPUT_STATE in = { 0 };
            if (XamInputGetState(pad, 0, &in) != ERROR_SUCCESS) continue;
            if (menu_profile_pad(pad, in.gamepad.buttons, &user, &g_pad)) return user;
        }
        if (menu_profile_wants_signin()) XamShowSigninUI(1, 0);
        video_present(menu_scale_w(), menu_scale_h(), *scale_mode, *linear);
    }
}

/* ---------------------------------------------------------------- principal */
static u8 *load_rom(u32 *size)
{
    u8 *rom = malloc(16 << 20);
    if (!rom) fail("sin memoria para la ROM", 0);
    lang_init("game:\\", '\\');          /* [IDIOMAS] */
    if (!lang_boot(rom)) fail("junto al .xex no hay ninguna ROM de The Minish Cap (tmc.gba)", 0);
    *size = 16 << 20;
    return rom;
}

int main(void)
{
    static s16 audio[AUDIO_MAX_FRAMES * 2];
    video_device();                               /* deja puesto el logo de vulkan4xenon */
    u32 rom_size;
    u8 *rom = load_rom(&rom_size);
    save_load();
    gba_init(rom, rom_size);
    controls_init(rom, rom_size);                 /* [MANDO] */
    video_texture();
    video_swapchain();
    video_pipeline();
    menu_video_init(physical, device, set_layout);  /* [MENU] */
    xsdk_on_terminate(on_exit_title);

    HANDLE feeder;
    bool sound = NT_SUCCESS(xsdk_audio_open(0));
    if (sound) sound = NT_SUCCESS(xsdk_thread_create_on(&feeder, 64 * 1024, audio_thread, NULL, 2));
    if (!sound) xsdk_log_write("tmc: sin sonido");

    int scale_mode = 0, linear = 0;
    menu_init(CFG_PATH, &scale_mode, &linear);  /* [MENU] */

    const int user = profile_select(&scale_mode, &linear);
    g_user = user;
    MenuProfile profiles[4];
    profile_read(profiles);
    const char *who = user >= 0 ? profiles[user].name : "Invitado";
    menu_set_profile(who);
    ach_choose(who);
    pad_choose(who);                              /* [MANDO] */
    log_choose(who);                              /* [DIARIO] */
    xsdk_log_write("tmc: perfil %s (mando %d), SPA de %u bytes (%02x%02x%02x%02x)", who, g_pad, tmc_spa_size,
        tmc_spa[0], tmc_spa[1], tmc_spa[2], tmc_spa[3]);

    u32 presented = 0;
    double mark = now_s(), last = mark, emu_total = 0, frame_max = 0, frame_sum = 0;
    u64 mark_frames = 0, ran_total = 0;
    static float history[120];
    int history_n = 0, last_run = 1;
    u16 rumble_low = 0, rumble_high = 0;          /* [VIBRACION] */
    for (;;) {
        const double t_start = now_s();
        menu_journal_allowed(journal_available());   /* [DIARIO] */
        const bool was_journal = menu_journal_is_open();
        const u16 keys = read_pad(&scale_mode, &linear);
        if (menu_journal_is_open() && !was_journal) {
            static Journal j;
            journal_read(&j);
            menu_set_journal(&j);
            log_write();
        }
        /* El sonido marca el ritmo: la GBA va a 59,73 Hz sea cual sea la salida de video. */
        int run = 1;
        if (sound) {
            const u32 fill = ring_fill();
            if (fill > 3200) run = 0;
            else if (fill < 1200) run = 2;
        }
        g_wide = menu_wide();               /* [WIDE] corregido: antes usaba el tamano, no el aspecto */
        if (menu_is_open()) run = 0;       /* [MENU] juego en pausa */
        if (controls_wheel_open() && menu_modern_controls()) run = 0;   /* [MANDO] rueda: juego en pausa */
        else if (controls_changed()) pad_write();
        if (menu_wants_quit()) {           /* [MENU] */
            motors(0, 0);
            if (save_pending) save_write();
            ach_write();
            log_write();
            exit(0);
        }
        if (story_skipping()) { rumble_reset(); rumble_low = rumble_high = 0; }   /* [VIBRACION] */
        if (run && story_skipping()) {     /* [HISTORIA] escena a toda velocidad, sin dibujar ni sonar */
            const double from = now_s();
            g_skip_render = 1;
            do {
                gba_set_keys(lang_keys(story_keys(keys)));
                gba_run_frame();
                gba_audio(audio);
                if (gba_save_dirty()) save_pending = 90;
                journal_poll();
                const int a = ach_poll();          /* los logros tambien cuentan al saltar */
                if (a >= 0) { ach_write(); xbox_unlock(a); menu_toast(a); }
            } while (story_skipping() && now_s() - from < 0.014);
            run = 0;
        }
        for (int i = 0; i < run; i++) {
            g_skip_render = i + 1 < run;
            int rx = stick_rx, ry = stick_ry;
            menu_camera(&rx, &ry, &g_cam_range);
            menu_story(&g_story_skip, &g_story_text);
            camera_update(rx, ry, story_camera_allowed());              /* [CAMARA] */
            gba_set_keys(lang_keys(story_keys(keys)));                  /* [HISTORIA] [IDIOMAS] */
            gba_run_frame();
            menu_autosave(&g_autosave_mode, &g_autosave_icon);
            autosave_tick();                                            /* [AUTOGUARDADO] */
            if (!story_skipping()) rumble_tick(&rumble_low, &rumble_high);   /* [VIBRACION] */
            menu_mix(&g_vol_music, &g_vol_sfx, &g_vol_voice);
            mixer_tick();                                               /* [MEZCLA] */
            const int n = gba_audio(audio);
            menu_volume(audio, n);  /* [MENU] */
            if (sound) ring_push(audio, n);
            if (gba_save_dirty()) save_pending = 90;
            else if (save_pending > 1) save_pending--;
            journal_poll();
            const int a = ach_poll();
            if (++ach_since_write >= 3600) { ach_since_write = 0; ach_write(); log_write(); }   /* los contadores tambien se guardan */
            if (a >= 0) {
                ach_write();
                xbox_unlock(a);
                menu_toast(a);
                xsdk_log_write("tmc: logro desbloqueado: %s", ach_info(a)->title);
            }
        }
        const int want = lang_take_request();      /* [IDIOMAS] otro idioma: cargar su ROM y reiniciar */
        if (want >= 0) {
            motors(0, 0);
            if (save_pending || gba_save_dirty()) save_write();
            if (!lang_load(want, rom) && !lang_boot(rom)) fail("no se pudo leer la ROM", want);
            u32 size;
            u8 *data = gba_save_data(&size);
            lang_fix_save(data, size);
            gba_init(rom, rom_size);
            controls_init(rom, rom_size);
            pad_choose(who);
            mixer_reset();
            rumble_reset(); rumble_low = rumble_high = 0;
        }
        /* [VIBRACION] en pausa los motores paran; si no hubo cuadro de juego solo por el ritmo, siguen igual */
        const bool quiet = !menu_rumble() || menu_is_open() || story_skipping() ||
            (menu_modern_controls() && controls_wheel_open());
        motors(quiet ? 0 : rumble_low, quiet ? 0 : rumble_high);
        ran_total += run;
        last_run = run;
        emu_total += now_s() - t_start;
        if (save_pending == 1) save_write();
        video_present(menu_scale_w(), menu_scale_h(), scale_mode, linear);
        menu_tick();

        /* tiempos del cuadro de pantalla */
        const double t = now_s(), frame = (t - last) * 1000.0;
        last = t;
        frame_sum += frame;
        if (frame > frame_max) frame_max = frame;
        if (history_n < 120) history[history_n++] = (float)frame;
        else { memmove(history, history + 1, 119 * sizeof(float)); history[119] = (float)frame; }

        if (++presented % 30 == 0) {
            const double s = t - mark;
            MenuStats st = { 0 };
            st.fps = ran_total ? (float)((double)(gba_frame_count() - mark_frames) / s) : 0;
            st.present_fps = (float)(30.0 / s);
            st.emu_ms = ran_total ? (float)(emu_total * 1000.0 / ran_total) : 0;
            st.cpu_pct = st.emu_ms / 16.743f * 100.0f;
            st.frame_ms = (float)(frame_sum / 30.0);
            st.frame_max_ms = (float)frame_max;
            st.heap_kb = (unsigned)(mallinfo().uordblks / 1024);
            MM_QUERY_STATISTICS_RESULT mm = { .size = sizeof mm };
            if (NT_SUCCESS(MmQueryStatistics(&mm)) && mm.total_physical_pages &&
                mm.title.available_pages <= mm.total_physical_pages) {
                st.free_kb = mm.title.available_pages * 4;
                st.total_kb = mm.total_physical_pages * 4;
            }
            st.ring_fill = ring_fill();
            st.ring_size = RING;
            st.run = last_run;
            st.frames = (unsigned long)gba_frame_count();
            st.save_pending = save_pending != 0;
            st.sound = sound;
            st.history = history;
            st.history_n = history_n;
            menu_set_stats(&st);
            if (presented % 600 == 0)
                xsdk_log_write("tmc: %.1f cuadros de juego/s (deben ser 59.7)", st.fps);
            mark = t;
            mark_frames = gba_frame_count();
            emu_total = frame_sum = frame_max = 0;
            ran_total = 0;
        }
    }
}
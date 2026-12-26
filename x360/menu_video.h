/* Sube las capas del menu (menu, paneles, aviso de logro) a texturas propias y las dibuja encima del juego. */
#ifndef PORT_MENU_VIDEO_H
#define PORT_MENU_VIDEO_H

#include <vulkan/vulkan.h>

void menu_video_init(VkPhysicalDevice physical, VkDevice device, VkDescriptorSetLayout set_layout);
/* Antes de vkCmdBeginRenderPass. */
void menu_video_upload(VkCommandBuffer cmd, const uint32_t *game, int scale);
/* Dentro del render pass, despues del juego, con el mismo pipeline ya enlazado. */
void menu_video_draw(VkCommandBuffer cmd, VkPipelineLayout layout);

#endif

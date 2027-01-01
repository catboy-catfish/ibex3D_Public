#pragma once

#include <vulkan/vulkan.h>

// ----------------------------------------------------------------------------------------------------

static VkApplicationInfo i3D_vkApplicationInfo(const char* pApplicationName, const uint32_t& applicationVersion)
{
	VkApplicationInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;

	info.pApplicationName = pApplicationName;
	info.applicationVersion = applicationVersion;
	info.pEngineName = "ibex3D";
	info.engineVersion = VK_MAKE_VERSION(1, 0, 0);
	info.apiVersion = VK_API_VERSION_1_3;

	return info;
}

static VkAttachmentDescription i3D_vkAttachmentDescription
(
	const VkFormat& format, const VkSampleCountFlagBits& samples,
	const VkAttachmentLoadOp& loadOp, const VkAttachmentStoreOp& storeOp,
	const VkAttachmentLoadOp& stencilLoadOp, const VkAttachmentStoreOp& stencilStoreOp,
	const VkImageLayout& initialLayout, const VkImageLayout& finalLayout
)
{
	VkAttachmentDescription desc = {};

	desc.format = format;
	desc.samples = samples;
	desc.loadOp = loadOp;
	desc.storeOp = storeOp;
	desc.stencilLoadOp = stencilLoadOp;
	desc.stencilStoreOp = stencilStoreOp;
	desc.initialLayout = initialLayout;
	desc.finalLayout = finalLayout;

	return desc;
}

static VkAttachmentReference i3D_vkAttachmentReference(const uint32_t& attachment, const VkImageLayout& layout)
{
	VkAttachmentReference reference = {};

	reference.attachment = attachment;
	reference.layout = layout;

	return reference;
}

static VkBufferImageCopy i3D_vkBufferImageCopy(const uint32_t& imgWidth, const uint32_t& imgHeight)
{
	VkBufferImageCopy copyRegion = {};

	copyRegion.bufferOffset = 0;
	copyRegion.bufferRowLength = 0;
	copyRegion.bufferImageHeight = 0;
	copyRegion.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
	copyRegion.imageSubresource.mipLevel = 0;
	copyRegion.imageSubresource.baseArrayLayer = 0;
	copyRegion.imageSubresource.layerCount = 1;
	copyRegion.imageOffset = { 0, 0, 0 };
	copyRegion.imageExtent = { imgWidth, imgHeight, 1 };

	return copyRegion;
}

static VkCommandBufferAllocateInfo i3D_vkCommandBufferAllocateInfo(VkCommandPool commandPool, const VkCommandBufferLevel& level, const uint32_t& count)
{
	VkCommandBufferAllocateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO;

	info.commandPool = commandPool;
	info.level = level;
	info.commandBufferCount = count;

	return info;
}

static VkCommandPoolCreateInfo i3D_vkCommandPoolCreateInfo(const VkCommandPoolCreateFlags& flags, const uint32_t& queueIndex)
{
	VkCommandPoolCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO;

	info.flags = flags;
	info.queueFamilyIndex = queueIndex;

	return info;
}

static VkDescriptorBufferInfo i3D_vkDescriptorBufferInfo(VkBuffer buffer, const VkDeviceSize& range, const VkDeviceSize& offset)
{
	VkDescriptorBufferInfo info = {};

	info.buffer = buffer;
	info.range = range;
	info.offset = offset;

	return info;
}

static VkDescriptorImageInfo i3D_vkDescriptorImageInfo(VkImageLayout imageLayout, VkImageView imageView, VkSampler sampler)
{
	VkDescriptorImageInfo info = {};

	info.imageLayout = imageLayout;
	info.imageView = imageView;
	info.sampler = sampler;

	return info;
}

static VkDeviceCreateInfo i3D_vkDeviceCreateInfo
(
	VkPhysicalDeviceFeatures* pdFeatures,
	const uint32_t& numQueueInfos, VkDeviceQueueCreateInfo* pQueueInfos,
	const uint32_t& numExtensions, const char* const* ppExtensions
)
{
	VkDeviceCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO;

	info.pEnabledFeatures = pdFeatures;

	info.queueCreateInfoCount = numQueueInfos;
	info.pQueueCreateInfos = pQueueInfos;
	
	info.enabledExtensionCount = numExtensions;
	info.ppEnabledExtensionNames = ppExtensions;

	return info;
}

static VkDeviceQueueCreateInfo i3D_vkDeviceQueueCreateInfo(const uint32_t& queueFamilyIdx, float* pQueuePriorities, const uint32_t& queueCount)
{
	VkDeviceQueueCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO;

	info.queueFamilyIndex = queueFamilyIdx;
	info.pQueuePriorities = pQueuePriorities;
	info.queueCount = queueCount;

	return info;
}

static VkFenceCreateInfo i3D_vkFenceCreateInfo(const VkFenceCreateFlags& flags, void* pNext)
{
	VkFenceCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO;

	info.flags = flags;
	info.pNext = pNext;

	return info;
}

static VkFramebufferCreateInfo i3D_vkFramebufferCreateInfo
(
	VkRenderPass renderPass,
	const uint32_t& numAttachments,
	VkImageView* pAttachments,
	const VkExtent2D& extent,
	const uint32_t& layers
)
{
	VkFramebufferCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO;

	info.renderPass = renderPass;
	info.attachmentCount = numAttachments;
	info.pAttachments = pAttachments;
	info.width = extent.width;
	info.height = extent.height;
	info.layers = layers;

	return info;
}

static VkGraphicsPipelineCreateInfo i3D_vkGraphicsPipelineCreateInfo
(
	const uint32_t& stageCount,
	VkPipelineShaderStageCreateInfo* pStages,
	VkPipelineVertexInputStateCreateInfo* pVertexInputState,
	VkPipelineInputAssemblyStateCreateInfo* pInputAssemblyState,
	VkPipelineViewportStateCreateInfo* pViewportState,
	VkPipelineRasterizationStateCreateInfo* pRasterState,
	VkPipelineMultisampleStateCreateInfo* pMultisampleState,
	VkPipelineDepthStencilStateCreateInfo* pDepthStencilState,
	VkPipelineColorBlendStateCreateInfo* pColorBlendState,
	VkPipelineDynamicStateCreateInfo* pDynamicState,
	VkPipelineLayout pipelineLayout,
	VkRenderPass renderPass
)
{
	VkGraphicsPipelineCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO;
	
	info.stageCount = stageCount;
	info.pStages = pStages;
	info.pVertexInputState = pVertexInputState;
	info.pInputAssemblyState = pInputAssemblyState;
	info.pViewportState = pViewportState;
	info.pRasterizationState = pRasterState;
	info.pMultisampleState = pMultisampleState;
	info.pDepthStencilState = pDepthStencilState;
	info.pColorBlendState = pColorBlendState;
	info.pDynamicState = pDynamicState;
	info.layout = pipelineLayout;
	info.renderPass = renderPass;
	info.subpass = 0;
	info.basePipelineHandle = VK_NULL_HANDLE;
	info.basePipelineIndex = -1;

	return info;
}

static VkImageCreateInfo i3D_vkImageCreateInfo
(
	const uint32_t& width, const uint32_t& height, const uint32_t& mipLevels,
	const VkFormat& format, const VkImageTiling& tiling, const VkImageUsageFlags& usage,
	const VkSampleCountFlagBits& numSamples
)
{
	VkImageCreateInfo imageInfo = {};
	imageInfo.sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO;

	imageInfo.imageType = VK_IMAGE_TYPE_2D;
	imageInfo.extent.width = width;
	imageInfo.extent.height = height;
	imageInfo.extent.depth = 1;
	imageInfo.mipLevels = mipLevels;
	imageInfo.arrayLayers = 1;
	imageInfo.format = format;
	imageInfo.tiling = tiling;
	imageInfo.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
	imageInfo.usage = usage;
	imageInfo.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
	imageInfo.samples = numSamples;
	imageInfo.flags = 0;

	return imageInfo;
}

static VkImageViewCreateInfo i3D_vkImageViewCreateInfo(VkImage image, const uint32_t& mipLevels, const VkFormat& format, const VkImageAspectFlags& aspect)
{
	VkImageViewCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO;

	info.viewType = VK_IMAGE_VIEW_TYPE_2D;
	info.image = image;
	info.format = format;
	info.subresourceRange.aspectMask = aspect;
	info.subresourceRange.baseMipLevel = 0;
	info.subresourceRange.levelCount = mipLevels;
	info.subresourceRange.baseArrayLayer = 0;
	info.subresourceRange.layerCount = 1;

	return info;
}

static VkInstanceCreateInfo i3D_vkInstanceCreateInfo
(
	VkApplicationInfo* pApplicationInfo,
	const uint32_t& extensionCount,
	const char* const* ppExtensions
)
{
	VkInstanceCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;

	info.pApplicationInfo = pApplicationInfo;
	info.enabledExtensionCount = extensionCount;
	info.ppEnabledExtensionNames = ppExtensions;

	return info;
}

static VkMemoryAllocateInfo i3D_vkMemoryAllocateInfo(const VkDeviceSize& allocSize, const uint32_t& memTypeIndex)
{
	VkMemoryAllocateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO;
	
	info.allocationSize = allocSize;
	info.memoryTypeIndex = memTypeIndex;
	
	return info;
}

static VkPipelineColorBlendAttachmentState i3D_vkPipelineColorBlendAttachmentStateCreateInfo_noBlending()
{
	VkPipelineColorBlendAttachmentState attachment = {};

	attachment.blendEnable = VK_FALSE;
	attachment.srcColorBlendFactor = VK_BLEND_FACTOR_ONE;
	attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ZERO;
	attachment.colorBlendOp = VK_BLEND_OP_ADD;
	attachment.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
	attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
	attachment.alphaBlendOp = VK_BLEND_OP_ADD;

	attachment.colorWriteMask =
		VK_COLOR_COMPONENT_R_BIT |
		VK_COLOR_COMPONENT_G_BIT |
		VK_COLOR_COMPONENT_B_BIT |
		VK_COLOR_COMPONENT_A_BIT;

	return attachment;
}

static VkPipelineColorBlendStateCreateInfo i3D_vkPipelineColorBlendStateCreateInfo(const uint32_t& attachmentCount, VkPipelineColorBlendAttachmentState* pAttachments)
{
	VkPipelineColorBlendStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO;

	info.logicOpEnable = VK_FALSE;
	info.logicOp = VK_LOGIC_OP_COPY;
	info.attachmentCount = attachmentCount;
	info.pAttachments = pAttachments;
	info.blendConstants[0] = 0.0f;
	info.blendConstants[1] = 0.0f;
	info.blendConstants[2] = 0.0f;
	info.blendConstants[3] = 0.0f;

	return info;
}

static VkPipelineDepthStencilStateCreateInfo i3D_vkPipelineDepthStencilStateCreateInfo_useDepth(const VkBool32& useDepthTest, const VkCompareOp& compareOp)
{
	VkPipelineDepthStencilStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO;

	info.depthTestEnable = useDepthTest;
	info.depthWriteEnable = VK_TRUE;
	info.depthCompareOp = compareOp;
	info.depthBoundsTestEnable = VK_FALSE;
	info.minDepthBounds = 0.0f;
	info.maxDepthBounds = 1.0f;
	info.stencilTestEnable = VK_FALSE;
	info.front = {};
	info.back = {};

	return info;
}

static VkPipelineDynamicStateCreateInfo i3D_vkPipelineDynamicStateCreateInfo(const uint32_t& stateCount, VkDynamicState* pStates)
{
	VkPipelineDynamicStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO;

	info.dynamicStateCount = stateCount;
	info.pDynamicStates = pStates;

	return info;
}

static VkPipelineInputAssemblyStateCreateInfo i3D_vkPipelineInputAssemblyStateCreateInfo(const VkPrimitiveTopology& topology)
{
	VkPipelineInputAssemblyStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO;

	info.topology = topology;
	info.primitiveRestartEnable = VK_FALSE;

	return info;
}

static VkPipelineLayoutCreateInfo i3D_vkPipelineLayoutCreateInfo
(
	const uint32_t& setLayoutCount,
	VkDescriptorSetLayout* pSetLayouts,
	const uint32_t& pushConstantRangeCount,
	VkPushConstantRange* pPushConstantRanges
)
{
	VkPipelineLayoutCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO;

	info.setLayoutCount = setLayoutCount;
	info.pSetLayouts = pSetLayouts;
	info.pushConstantRangeCount = pushConstantRangeCount;
	info.pPushConstantRanges = pPushConstantRanges;

	return info;
}

static VkPipelineMultisampleStateCreateInfo i3D_vkPipelineMultisampleStateCreateInfo_noMSAA()
{
	VkPipelineMultisampleStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO;

	info.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;

	return info;
}

static VkPipelineMultisampleStateCreateInfo i3D_vkPipelineMultisampleStateCreateInfo_useMSAA(const VkSampleCountFlagBits& sampleCount, const VkBool32& useSampleShading, const VkBool32& useAtoC)
{
	VkPipelineMultisampleStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO;

	info.rasterizationSamples = sampleCount;
	info.sampleShadingEnable = useSampleShading;
	info.minSampleShading = 0.2f;
	info.pSampleMask = nullptr;
	info.alphaToCoverageEnable = useAtoC;

	return info;
}

static VkPipelineRasterizationStateCreateInfo i3D_vkPipelineRasterStateCreateInfo(const VkPolygonMode& polygonMode, const VkCullModeFlags& cullMode, const VkFrontFace& frontFace)
{
	VkPipelineRasterizationStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO;

	info.depthClampEnable = VK_FALSE;
	info.rasterizerDiscardEnable = false;
	info.lineWidth = 1.0f;
	info.polygonMode = polygonMode;
	info.cullMode = cullMode;
	info.frontFace = frontFace;
	info.depthBiasEnable = VK_FALSE;
	info.depthBiasClamp = 0.0f;
	info.depthBiasConstantFactor = 0.0f;
	info.depthBiasSlopeFactor = 0.0f;

	return info;
}

static VkPipelineShaderStageCreateInfo i3D_vkPipelineShaderStageCreateInfo(const VkShaderStageFlagBits& stage, VkShaderModule shaderModule, const char* pName)
{
	VkPipelineShaderStageCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
	
	info.stage = stage;
	info.module = shaderModule;
	info.pName = pName;

	return info;
}

static VkPipelineVertexInputStateCreateInfo i3D_vkPipelineVertexInputStateCreateInfo
(
	const uint32_t& bindingCount,
	VkVertexInputBindingDescription* pBindings,
	const uint32_t& attribCount,
	VkVertexInputAttributeDescription* pAttribs
)
{
	VkPipelineVertexInputStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO;

	info.vertexBindingDescriptionCount = bindingCount;
	info.pVertexBindingDescriptions = pBindings;
	info.vertexAttributeDescriptionCount = attribCount;
	info.pVertexAttributeDescriptions = pAttribs;

	return info;
}

static VkPipelineViewportStateCreateInfo i3D_vkPipelineViewportStateCreateInfo(const uint32_t& viewportCount, VkViewport* pViewports, const uint32_t& scissorCount, VkRect2D* pScissors)
{
	VkPipelineViewportStateCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO;

	info.viewportCount = viewportCount;
	info.pViewports = pViewports;

	info.scissorCount = scissorCount;
	info.pScissors = pScissors;

	return info;
}

static VkPresentInfoKHR i3D_vkPresentInfo
(
	const uint32_t& numWaits, VkSemaphore* pWaits,
	const uint32_t& numSwapchains, VkSwapchainKHR* pSwapchains,
	uint32_t* pImageIndices, VkResult* pResults
)
{
	VkPresentInfoKHR info = {};
	info.sType = VK_STRUCTURE_TYPE_PRESENT_INFO_KHR;

	info.waitSemaphoreCount = numWaits;
	info.pWaitSemaphores = pWaits;

	info.swapchainCount = numSwapchains;
	info.pSwapchains = pSwapchains;
	
	info.pImageIndices = pImageIndices;
	info.pResults = pResults;

	return info;
}

static VkRenderPassBeginInfo i3D_vkRenderPassBeginInfo
(
	VkRenderPass renderPass,
	VkFramebuffer framebuffer,
	const VkExtent2D& renderAreaExtent,
	const uint32_t& numClearValues,
	VkClearValue* pClearValues
)
{
	VkRenderPassBeginInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO;

	info.renderPass = renderPass;
	info.framebuffer = framebuffer;
	info.renderArea.offset = { 0, 0 };
	info.renderArea.extent = renderAreaExtent;
	info.clearValueCount = numClearValues;
	info.pClearValues = pClearValues;

	return info;
}

static VkRenderPassCreateInfo i3D_vkRenderPassCreateInfo
(
	const uint32_t& numSubpasses, VkSubpassDescription* pSubpasses,
	const uint32_t& numDependencies, VkSubpassDependency* pDependencies,
	const uint32_t& numAttachments, VkAttachmentDescription* pAttachments
)
{
	VkRenderPassCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO;

	info.subpassCount = numSubpasses;
	info.pSubpasses = pSubpasses;

	info.dependencyCount = numDependencies;
	info.pDependencies = pDependencies;
	
	info.attachmentCount = numAttachments;
	info.pAttachments = pAttachments;

	return info;
}

static VkSamplerCreateInfo i3D_vkSamplerCreateInfo
(
	const VkFilter& minMagFilter, const VkSamplerAddressMode& addressModeUVW,
	const VkBool32& enableAnisotropy, const float& maxAnisotropy,
	const VkSamplerMipmapMode& mipmapMode, const float& minLod, const float& maxLod, const float& mipLodBias
)
{
	VkSamplerCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO;

	info.magFilter = minMagFilter;
	info.minFilter = minMagFilter;
	info.addressModeU = addressModeUVW;
	info.addressModeV = addressModeUVW;
	info.addressModeW = addressModeUVW;
	info.anisotropyEnable = enableAnisotropy;
	info.maxAnisotropy = maxAnisotropy;
	info.borderColor = VK_BORDER_COLOR_INT_OPAQUE_BLACK;
	info.unnormalizedCoordinates = VK_FALSE;
	info.mipmapMode = mipmapMode;
	info.minLod = minLod;
	info.maxLod = maxLod;
	info.mipLodBias = mipLodBias;

	return info;
}

static VkRect2D i3D_vkScissor(const VkExtent2D& extent)
{
	VkRect2D scissor = {};

	scissor.extent = extent;
	scissor.offset = { 0, 0 };

	return scissor;
}

static VkSemaphoreCreateInfo i3D_vkSemaphoreCreateInfo(const VkSemaphoreCreateFlags& flags, void* pNext)
{
	VkSemaphoreCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO;

	info.flags = flags;
	info.pNext = pNext;

	return info;
}

static VkSubmitInfo i3D_vkSubmitInfo
(
	const uint32_t& numWaits, VkSemaphore* pWaits, 
	const uint32_t& numSignals, VkSemaphore* pSignals,
	const uint32_t& numCmdBuffers, VkCommandBuffer* pCmdBuffers,
	VkPipelineStageFlags* pWaitStages
)
{
	VkSubmitInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_SUBMIT_INFO;

	info.waitSemaphoreCount = numWaits;
	info.pWaitSemaphores = pWaits;

	info.signalSemaphoreCount = numSignals;
	info.pSignalSemaphores = pSignals;

	info.commandBufferCount = numCmdBuffers;
	info.pCommandBuffers = pCmdBuffers;
	
	info.pWaitDstStageMask = pWaitStages;

	return info;
}

static VkSubpassDependency i3D_vkSubpassDependency
(
	const uint32_t& srcSubpass, const uint32_t& dstSubpass,
	const VkPipelineStageFlags& srcStageMask, const VkPipelineStageFlags& dstStageMask,
	const VkAccessFlags& srcAccessMask, const VkAccessFlags& dstAccessMask
)
{
	VkSubpassDependency dependency = {};

	dependency.srcSubpass = srcSubpass;
	dependency.dstSubpass = dstSubpass;
	dependency.srcStageMask = srcStageMask;
	dependency.dstStageMask = dstStageMask;
	dependency.srcAccessMask = srcAccessMask;
	dependency.dstAccessMask = dstAccessMask;

	return dependency;
}

static VkSubpassDescription i3D_vkSubpassDescription
(
	const VkPipelineBindPoint& pipelineBindPoint,
	const uint32_t& numColorAttachments, VkAttachmentReference* pColorAttachments,
	VkAttachmentReference* pDepthStencilAttachment, VkAttachmentReference* pResolveAttachments
)
{
	VkSubpassDescription desc = {};

	desc.pipelineBindPoint = pipelineBindPoint;
	desc.colorAttachmentCount = numColorAttachments;
	desc.pColorAttachments = pColorAttachments;
	desc.pDepthStencilAttachment = pDepthStencilAttachment;
	desc.pResolveAttachments = pResolveAttachments;

	return desc;
}

static VkViewport i3D_vkViewport(const VkExtent2D& extent, const float& minDepth, const float& maxDepth)
{
	VkViewport viewport = {};

	viewport.x = 0.0f;
	viewport.y = 0.0f;
	viewport.width = static_cast<float>(extent.width);
	viewport.height = static_cast<float>(extent.height);
	viewport.minDepth = minDepth;
	viewport.maxDepth = maxDepth;

	return viewport;
}

static VkWriteDescriptorSet i3D_vkWriteDescriptorSet
(
	VkDescriptorSet dstSet,
	const uint32_t& dstBinding,
	const uint32_t& dstArrayElement,
	const VkDescriptorType& descriptorType,
	const uint32_t& descriptorCount
)
{
	VkWriteDescriptorSet set = {};
	set.sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;

	set.dstSet = dstSet;
	set.dstBinding = dstBinding;
	set.dstArrayElement = dstArrayElement;
	set.descriptorType = descriptorType;
	set.descriptorCount = descriptorCount;

	return set;
}
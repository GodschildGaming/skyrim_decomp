// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add in the header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14fc9a0 BSImagespaceShaderISDepthOfFieldBlurHCS::BSImagespaceShaderISDepthOfFieldBlurHCS
// CI hash: 0x14fc9a0 ??0BSImagespaceShaderISDepthOfFieldBlurHCS@@QEAA@XZ
// 0x14fcbc0 BSImagespaceShaderISDepthOfFieldBlurVCS::BSImagespaceShaderISDepthOfFieldBlurVCS
// CI hash: 0x14fcbc0 ??0BSImagespaceShaderISDepthOfFieldBlurVCS@@QEAA@XZ
// 0x14fee10 BSImagespaceShaderISParallaxMaskBlurHCS::BSImagespaceShaderISParallaxMaskBlurHCS
// CI hash: 0x14fee10 ??0BSImagespaceShaderISParallaxMaskBlurHCS@@QEAA@XZ
// 0x14ff030 BSImagespaceShaderISParallaxMaskBlurVCS::BSImagespaceShaderISParallaxMaskBlurVCS
// CI hash: 0x14ff030 ??0BSImagespaceShaderISParallaxMaskBlurVCS@@QEAA@XZ
// 0x1502290 BSImagespaceShaderISVolumetricLightingBlurHCS::BSImagespaceShaderISVolumetricLightingBlurHCS
// CI hash: 0x1502290 ??0BSImagespaceShaderISVolumetricLightingBlurHCS@@QEAA@XZ
// 0x15024b0 BSImagespaceShaderISVolumetricLightingBlurVCS::BSImagespaceShaderISVolumetricLightingBlurVCS
// CI hash: 0x15024b0 ??0BSImagespaceShaderISVolumetricLightingBlurVCS@@QEAA@XZ
// 0x1504a70 BSImagespaceShaderReflectionBlurHCS::BSImagespaceShaderReflectionBlurHCS
// CI hash: 0x1504a70 ??0BSImagespaceShaderReflectionBlurHCS@@QEAA@XZ
// 0x1504c90 BSImagespaceShaderReflectionBlurVCS::BSImagespaceShaderReflectionBlurVCS
// CI hash: 0x1504c90 ??0BSImagespaceShaderReflectionBlurVCS@@QEAA@XZ
// 0x1502920 BSImagespaceShaderNoiseNormalmap::BSImagespaceShaderNoiseNormalmap
// CI hash: 0x1502920 ??0BSImagespaceShaderNoiseNormalmap@@QEAA@XZ
// 0x1502ba0 BSImagespaceShaderNoiseScrollAndBlend::BSImagespaceShaderNoiseScrollAndBlend
// CI hash: 0x1502ba0 ??0BSImagespaceShaderNoiseScrollAndBlend@@QEAA@XZ
// 0x1505c70 BSImagespaceShaderWaterDisplacementNormals::BSImagespaceShaderWaterDisplacementNormals
// CI hash: 0x1505c70 ??0BSImagespaceShaderWaterDisplacementNormals@@QEAA@XZ
// 0x1505ef0 BSImagespaceShaderWaterDisplacementTexOffset::BSImagespaceShaderWaterDisplacementTexOffset
// CI hash: 0x1505ef0 ??0BSImagespaceShaderWaterDisplacementTexOffset@@QEAA@XZ
// 0x1506490 BSImagespaceShaderWaterRainHeightmap::BSImagespaceShaderWaterRainHeightmap
// CI hash: 0x1506490 ??0BSImagespaceShaderWaterRainHeightmap@@QEAA@XZ
// 0x1506710 BSImagespaceShaderWaterSmoothHeightmap::BSImagespaceShaderWaterSmoothHeightmap
// CI hash: 0x1506710 ??0BSImagespaceShaderWaterSmoothHeightmap@@QEAA@XZ
// 0x1506990 BSImagespaceShaderWaterWadingHeightmap::BSImagespaceShaderWaterWadingHeightmap
// CI hash: 0x1506990 ??0BSImagespaceShaderWaterWadingHeightmap@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the header (see there).
#include "BSImagespaceShader_14fc9a0.h"

// Horizontal blur pass that runs as a compute shader.
BSImagespaceShaderISDepthOfFieldBlurHCS::BSImagespaceShaderISDepthOfFieldBlurHCS() :
    BSImagespaceShader(kDepthOfFieldBlurHCSName)
{
    effectTextures.SetSize(3);
    className = kDepthOfFieldBlurHCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Vertical blur pass that runs as a compute shader.
BSImagespaceShaderISDepthOfFieldBlurVCS::BSImagespaceShaderISDepthOfFieldBlurVCS() :
    BSImagespaceShader(kDepthOfFieldBlurVCSName)
{
    effectTextures.SetSize(3);
    className = kDepthOfFieldBlurVCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Horizontal blur pass that runs as a compute shader.
BSImagespaceShaderISParallaxMaskBlurHCS::BSImagespaceShaderISParallaxMaskBlurHCS() :
    BSImagespaceShader(kParallaxMaskBlurHCSName)
{
    effectTextures.SetSize(3);
    className = kParallaxMaskBlurHCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Vertical blur pass that runs as a compute shader.
BSImagespaceShaderISParallaxMaskBlurVCS::BSImagespaceShaderISParallaxMaskBlurVCS() :
    BSImagespaceShader(kParallaxMaskBlurVCSName)
{
    effectTextures.SetSize(3);
    className = kParallaxMaskBlurVCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Horizontal blur pass that runs as a compute shader.
BSImagespaceShaderISVolumetricLightingBlurHCS::BSImagespaceShaderISVolumetricLightingBlurHCS() :
    BSImagespaceShader(kVolumetricLightingBlurHCSName)
{
    effectTextures.SetSize(3);
    className = kVolumetricLightingBlurHCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Vertical blur pass that runs as a compute shader.
BSImagespaceShaderISVolumetricLightingBlurVCS::BSImagespaceShaderISVolumetricLightingBlurVCS() :
    BSImagespaceShader(kVolumetricLightingBlurVCSName)
{
    effectTextures.SetSize(3);
    className = kVolumetricLightingBlurVCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Horizontal blur pass that runs as a compute shader.
BSImagespaceShaderReflectionBlurHCS::BSImagespaceShaderReflectionBlurHCS() :
    BSImagespaceShader(kReflectionBlurHCSName)
{
    effectTextures.SetSize(3);
    className = kReflectionBlurHCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Vertical blur pass that runs as a compute shader.
BSImagespaceShaderReflectionBlurVCS::BSImagespaceShaderReflectionBlurVCS() :
    BSImagespaceShader(kReflectionBlurVCSName)
{
    effectTextures.SetSize(3);
    className = kReflectionBlurVCSClassName;
    fileName = kBlurComputeFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 2));
    constants.Add(kOutputScreenInfosConstant);
    constants.Add(kDynamicResolutionRangeConstant);
    textures.Add(kImageTexture);
    textures.Add(kDepthTexture);
    outputs.Add(kOutputBuffer);
    computeOnly = true;
    hasComputeShader = true;
    CreateShaders();
}

// Pass over the shared noise shader file; the technique picks the variant.
BSImagespaceShaderNoiseNormalmap::BSImagespaceShaderNoiseNormalmap() :
    BSImagespaceShader(kNoiseNormalmapName)
{
    effectTextures.SetSize(2);
    className = kNoiseNormalmapClassName;
    fileName = kNoiseFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTexScroll0Constant);
    constants.Add(kTexScroll1Constant);
    constants.Add(kTexScroll2Constant);
    constants.Add(kNoiseScaleConstant);
    constants.Add(kTexScaleConstant);
    constants.Add(kAmplitudeConstant);
    textures.Add(kNoiseMapTexture);
    technique = 13;
    CreateShaders();
}

// Pass over the shared noise shader file; the technique picks the variant.
BSImagespaceShaderNoiseScrollAndBlend::BSImagespaceShaderNoiseScrollAndBlend() :
    BSImagespaceShader(kNoiseScrollAndBlendName)
{
    effectTextures.SetSize(2);
    className = kNoiseScrollAndBlendClassName;
    fileName = kNoiseFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTexScroll0Constant);
    constants.Add(kTexScroll1Constant);
    constants.Add(kTexScroll2Constant);
    constants.Add(kNoiseScaleConstant);
    constants.Add(kTexScaleConstant);
    constants.Add(kAmplitudeConstant);
    textures.Add(kNoiseMapTexture);
    technique = 17;
    CreateShaders();
}

// Pass over the shared water displacement shader file.
BSImagespaceShaderWaterDisplacementNormals::BSImagespaceShaderWaterDisplacementNormals() :
    BSImagespaceShader(kWaterDisplacementNormalsName)
{
    effectTextures.SetSize(2);
    className = kWaterDisplacementNormalsClassName;
    fileName = kWaterDisplacementFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTimeConstant);
    constants.Add(kBlendAmountConstant);
    constants.Add(kTextureOffsetConstant);
    constants.Add(kDampConstant);
    constants.Add(kRainVarsConstant);
    constants.Add(kWadingVarsConstant);
    textures.Add(kDisplacementTexture);
    unk88 = false;
    CreateShaders();
}

// Pass over the shared water displacement shader file.
BSImagespaceShaderWaterDisplacementTexOffset::BSImagespaceShaderWaterDisplacementTexOffset() :
    BSImagespaceShader(kWaterDisplacementTexOffsetName)
{
    effectTextures.SetSize(2);
    className = kWaterDisplacementTexOffsetClassName;
    fileName = kWaterDisplacementFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTimeConstant);
    constants.Add(kBlendAmountConstant);
    constants.Add(kTextureOffsetConstant);
    constants.Add(kDampConstant);
    constants.Add(kRainVarsConstant);
    constants.Add(kWadingVarsConstant);
    textures.Add(kDisplacementSamplerTexture);
    unk88 = false;
    CreateShaders();
}

// Pass over the shared water displacement shader file.
BSImagespaceShaderWaterRainHeightmap::BSImagespaceShaderWaterRainHeightmap() :
    BSImagespaceShader(kWaterRainHeightmapName)
{
    effectTextures.SetSize(2);
    className = kWaterRainHeightmapClassName;
    fileName = kWaterDisplacementFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTimeConstant);
    constants.Add(kBlendAmountConstant);
    constants.Add(kTextureOffsetConstant);
    constants.Add(kDampConstant);
    constants.Add(kRainVarsConstant);
    constants.Add(kWadingVarsConstant);
    textures.Add(kHeightTexture);
    unk88 = false;
    CreateShaders();
}

// Pass over the shared water displacement shader file.
BSImagespaceShaderWaterSmoothHeightmap::BSImagespaceShaderWaterSmoothHeightmap() :
    BSImagespaceShader(kWaterSmoothHeightmapName)
{
    effectTextures.SetSize(2);
    className = kWaterSmoothHeightmapClassName;
    fileName = kWaterDisplacementFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTimeConstant);
    constants.Add(kBlendAmountConstant);
    constants.Add(kTextureOffsetConstant);
    constants.Add(kDampConstant);
    constants.Add(kRainVarsConstant);
    constants.Add(kWadingVarsConstant);
    textures.Add(kHeightTexture);
    unk88 = false;
    CreateShaders();
}

// Pass over the shared water displacement shader file.
BSImagespaceShaderWaterWadingHeightmap::BSImagespaceShaderWaterWadingHeightmap() :
    BSImagespaceShader(kWaterWadingHeightmapName)
{
    effectTextures.SetSize(2);
    className = kWaterWadingHeightmapClassName;
    fileName = kWaterDisplacementFile;
    constants.Reserve(Larger(constants.QAllocSize(), constants.QSize() + 6));
    constants.Add(kTimeConstant);
    constants.Add(kBlendAmountConstant);
    constants.Add(kTextureOffsetConstant);
    constants.Add(kDampConstant);
    constants.Add(kRainVarsConstant);
    constants.Add(kWadingVarsConstant);
    textures.Add(kHeightTexture);
    unk88 = false;
    CreateShaders();
}

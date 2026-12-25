// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies in the shared header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14f43e0 BSImagespaceShaderAlphaBlend::BSImagespaceShaderAlphaBlend
// CI hash: 0x14f43e0 ??0BSImagespaceShaderAlphaBlend@@QEAA@XZ
// 0x14f4b90 BSImagespaceShaderApplyReflections::BSImagespaceShaderApplyReflections
// CI hash: 0x14f4b90 ??0BSImagespaceShaderApplyReflections@@QEAA@XZ
// 0x14f9260 BSImagespaceShaderDoubleVision::BSImagespaceShaderDoubleVision
// CI hash: 0x14f9260 ??0BSImagespaceShaderDoubleVision@@QEAA@XZ
// 0x1504590 BSImagespaceShaderRadialBlur::BSImagespaceShaderRadialBlur
// CI hash: 0x1504590 ??0BSImagespaceShaderRadialBlur@@QEAA@XZ
// 0x1504730 BSImagespaceShaderRadialBlurHigh::BSImagespaceShaderRadialBlurHigh
// CI hash: 0x1504730 ??0BSImagespaceShaderRadialBlurHigh@@QEAA@XZ
// 0x15048d0 BSImagespaceShaderRadialBlurMedium::BSImagespaceShaderRadialBlurMedium
// CI hash: 0x15048d0 ??0BSImagespaceShaderRadialBlurMedium@@QEAA@XZ
// 0x1504eb0 BSImagespaceShaderReflectionsDebugSpecMask::BSImagespaceShaderReflectionsDebugSpecMask
// CI hash: 0x1504eb0 ??0BSImagespaceShaderReflectionsDebugSpecMask@@QEAA@XZ
// 0x1505100 BSImagespaceShaderReflectionsRayTracing::BSImagespaceShaderReflectionsRayTracing
// CI hash: 0x1505100 ??0BSImagespaceShaderReflectionsRayTracing@@QEAA@XZ
// 0x1505350 BSImagespaceShaderRefraction::BSImagespaceShaderRefraction
// CI hash: 0x1505350 ??0BSImagespaceShaderRefraction@@QEAA@XZ
// 0x1505500 BSImagespaceShaderVolumetricLighting::BSImagespaceShaderVolumetricLighting
// CI hash: 0x1505500 ??0BSImagespaceShaderVolumetricLighting@@QEAA@XZ
// 0x15059c0 BSImagespaceShaderWaterBlendHeightmaps::BSImagespaceShaderWaterBlendHeightmaps
// CI hash: 0x15059c0 ??0BSImagespaceShaderWaterBlendHeightmaps@@QEAA@XZ
// 0x1506170 BSImagespaceShaderWaterFlow::BSImagespaceShaderWaterFlow
// CI hash: 0x1506170 ??0BSImagespaceShaderWaterFlow@@QEAA@XZ
// 0x1506c10 BSImagespaceShaderWorldMap::BSImagespaceShaderWorldMap
// CI hash: 0x1506c10 ??0BSImagespaceShaderWorldMap@@QEAA@XZ
// 0x1506e30 BSImagespaceShaderWorldMapNoSkyBlur::BSImagespaceShaderWorldMapNoSkyBlur
// CI hash: 0x1506e30 ??0BSImagespaceShaderWorldMapNoSkyBlur@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the shared header (see there).
#include "BSImagespaceShader_14f43e0.h"

// The AlphaBlend pass.
BSImagespaceShaderAlphaBlend::BSImagespaceShaderAlphaBlend() :
    BSImagespaceShader(kISAlphaBlendShaderName)
{
    effectTextures.SetSize(17);
    name = kAlphaBlendClassName;
    originalShaderName = kISAlphaBlendShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 16));
    psConstantNames.Add(kColorConstant);
    psConstantNames.Add(kColor1Constant);
    psConstantNames.Add(kColor2Constant);
    psConstantNames.Add(kColor3Constant);
    psConstantNames.Add(kColor4Constant);
    psConstantNames.Add(kColor5Constant);
    psConstantNames.Add(kColor6Constant);
    psConstantNames.Add(kColor7Constant);
    psConstantNames.Add(kColor8Constant);
    psConstantNames.Add(kColor9Constant);
    psConstantNames.Add(kColor10Constant);
    psConstantNames.Add(kColor11Constant);
    psConstantNames.Add(kColor12Constant);
    psConstantNames.Add(kColor13Constant);
    psConstantNames.Add(kColor14Constant);
    psConstantNames.Add(kColor15Constant);
    samplerNames.Add(kTintMask0Texture);
    samplerNames.Add(kTintMask1Texture);
    samplerNames.Add(kTintMask2Texture);
    samplerNames.Add(kTintMask3Texture);
    samplerNames.Add(kTintMask4Texture);
    samplerNames.Add(kTintMask5Texture);
    samplerNames.Add(kTintMask6Texture);
    samplerNames.Add(kTintMask7Texture);
    samplerNames.Add(kTintMask8Texture);
    samplerNames.Add(kTintMask9Texture);
    samplerNames.Add(kTintMask10Texture);
    samplerNames.Add(kTintMask11Texture);
    samplerNames.Add(kTintMask12Texture);
    samplerNames.Add(kTintMask13Texture);
    samplerNames.Add(kTintMask14Texture);
    samplerNames.Add(kTintMask15Texture);
    unk130 = 1;
    CreateShaders();
}

// The ApplyReflections pass.
BSImagespaceShaderApplyReflections::BSImagespaceShaderApplyReflections() :
    BSImagespaceShader(kApplyReflectionsShaderName)
{
    effectTextures.SetSize(4);
    name = kApplyReflectionsClassName;
    originalShaderName = kISApplyReflectionsShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
    psConstantNames.Add(kSSRParamsConstant);
    samplerNames.Add(kSSRSourceTexture);
    samplerNames.Add(kWaterMaskTexture);
    samplerNames.Add(kMainBufferTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// The DoubleVision pass.
BSImagespaceShaderDoubleVision::BSImagespaceShaderDoubleVision() :
    BSImagespaceShader(kISDoubleVisionShaderName)
{
    effectTextures.SetSize(3);
    name = kDoubleVisionClassName;
    originalShaderName = kISDoubleVisionShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kBlurParamsConstant);
    psConstantNames.Add(kDoubleVisParamsConstant);
    samplerNames.Add(kSrc0Texture);
    samplerNames.Add(kSrc1Texture);
    CreateShaders();
}

// The RadialBlur pass.
BSImagespaceShaderRadialBlur::BSImagespaceShaderRadialBlur() :
    BSImagespaceShader(kISRadialBlurShaderName)
{
    effectTextures.SetSize(2);
    name = kRadialBlurClassName;
    originalShaderName = kISRadialBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kParamsConstant);
    psConstantNames.Add(kCenterConstant);
    samplerNames.Add(kImageTexture);
    CreateShaders();
}

// The RadialBlurHigh pass.
BSImagespaceShaderRadialBlurHigh::BSImagespaceShaderRadialBlurHigh() :
    BSImagespaceShader(kISRadialBlurHighShaderName)
{
    effectTextures.SetSize(2);
    name = kRadialBlurHighClassName;
    originalShaderName = kISRadialBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kParamsConstant);
    psConstantNames.Add(kCenterConstant);
    samplerNames.Add(kImageTexture);
    CreateShaders();
}

// The RadialBlurMedium pass.
BSImagespaceShaderRadialBlurMedium::BSImagespaceShaderRadialBlurMedium() :
    BSImagespaceShader(kISRadialBlurMediumShaderName)
{
    effectTextures.SetSize(2);
    name = kRadialBlurMediumClassName;
    originalShaderName = kISRadialBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kParamsConstant);
    psConstantNames.Add(kCenterConstant);
    samplerNames.Add(kImageTexture);
    CreateShaders();
}

// The ReflectionsDebugSpecMask pass.
BSImagespaceShaderReflectionsDebugSpecMask::BSImagespaceShaderReflectionsDebugSpecMask() :
    BSImagespaceShader(kReflectionsDebugSpecMaskShaderName)
{
    effectTextures.SetSize(5);
    name = kReflectionsDebugSpecMaskClassName;
    originalShaderName = kISReflectionsRayTracingShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kSSRParamsConstant);
    psConstantNames.Add(kDefaultNormalConstant);
    samplerNames.Add(kNormalSamplerTexture);
    samplerNames.Add(kColorSamplerTexture);
    samplerNames.Add(kDepthSamplerTexture);
    samplerNames.Add(kAlphaSamplerTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// The ReflectionsRayTracing pass.
BSImagespaceShaderReflectionsRayTracing::BSImagespaceShaderReflectionsRayTracing() :
    BSImagespaceShader(kReflectionsRayTracingShaderName)
{
    effectTextures.SetSize(5);
    name = kReflectionsRayTracingClassName;
    originalShaderName = kISReflectionsRayTracingShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kSSRParamsConstant);
    psConstantNames.Add(kDefaultNormalConstant);
    samplerNames.Add(kNormalSamplerTexture);
    samplerNames.Add(kColorSamplerTexture);
    samplerNames.Add(kDepthSamplerTexture);
    samplerNames.Add(kAlphaSamplerTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// The Refraction pass.
BSImagespaceShaderRefraction::BSImagespaceShaderRefraction() :
    BSImagespaceShader(kISRefractionShaderName)
{
    effectTextures.SetSize(3);
    name = kRefractionClassName;
    originalShaderName = kISRefractionShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
    psConstantNames.Add(kTintConstant);
    samplerNames.Add(kSrc0Texture);
    samplerNames.Add(kSrc1Texture);
    unk134 = 6;
    unk130 = 3;
    CreateShaders();
}

// The VolumetricLighting pass.
BSImagespaceShaderVolumetricLighting::BSImagespaceShaderVolumetricLighting() :
    BSImagespaceShader(kISVolumetricLightingShaderName)
{
    effectTextures.SetSize(3);
    name = kImageSpaceShaderVolumetricLightingClassName;
    originalShaderName = kISVolumetricLightingShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 16));
    psConstantNames.Add(kViewProjConstant);
    psConstantNames.Add(kViewProj1Constant);
    psConstantNames.Add(kViewProj2Constant);
    psConstantNames.Add(kViewProj3Constant);
    psConstantNames.Add(kInvViewProjConstant);
    psConstantNames.Add(kInvViewProj1Constant);
    psConstantNames.Add(kInvViewProj2Constant);
    psConstantNames.Add(kInvViewProj3Constant);
    psConstantNames.Add(kShadowSampleParamConstant);
    psConstantNames.Add(kShadowMapProjConstant);
    psConstantNames.Add(kShadowMapProj1Constant);
    psConstantNames.Add(kShadowMapProj2Constant);
    psConstantNames.Add(kShadowMapProj3Constant);
    psConstantNames.Add(kShadowMapProj4Constant);
    psConstantNames.Add(kShadowMapProj5Constant);
    psConstantNames.Add(kLightColorIntensityConstant);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kShadowMapTexture);
    CreateShaders();
}

// The WaterBlendHeightmaps pass.
// NOTE: original quirk: it has as many texture slots as inputs; the other passes here have one more.
BSImagespaceShaderWaterBlendHeightmaps::BSImagespaceShaderWaterBlendHeightmaps() :
    BSImagespaceShader(kISWaterBlendHeightmapsShaderName)
{
    effectTextures.SetSize(2);
    name = kWaterBlendHeightmapsClassName;
    originalShaderName = kISWaterDisplacementShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kTimeConstant);
    psConstantNames.Add(kBlendAmountConstant);
    psConstantNames.Add(kTextureOffsetConstant);
    psConstantNames.Add(kFDampConstant);
    psConstantNames.Add(kRainVarsConstant);
    psConstantNames.Add(kWadingVarsConstant);
    samplerNames.Add(kHeightMap01Texture);
    samplerNames.Add(kHeightMap02Texture);
    unk88 = false;
    CreateShaders();
}

// The WaterFlow pass.
BSImagespaceShaderWaterFlow::BSImagespaceShaderWaterFlow() :
    BSImagespaceShader(kISWaterFlowShaderName)
{
    effectTextures.SetSize(2);
    name = kWaterFlowClassName;
    originalShaderName = kISWaterFlowShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 9));
    psConstantNames.Add(kCellOffsetConstant);
    psConstantNames.Add(kLastCenterConstant);
    psConstantNames.Add(kCenterConstant);
    psConstantNames.Add(kRadiusConstant);
    psConstantNames.Add(kMagnitudeConstant);
    psConstantNames.Add(kStrengthConstant);
    psConstantNames.Add(kFalloffConstant);
    psConstantNames.Add(kScaleConstant);
    psConstantNames.Add(kFlowVectorConstant);
    samplerNames.Add(kFlowmapTexture);
    unk130 = 1;
    CreateShaders();
}

// The WorldMap pass.
// NOTE: original quirk: it reserves room for eleven constant names and adds three.
BSImagespaceShaderWorldMap::BSImagespaceShaderWorldMap() :
    BSImagespaceShader(kISWorldMapShaderName)
{
    effectTextures.SetSize(3);
    name = kWorldMapClassName;
    originalShaderName = kISWorldMapShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 11));
    psConstantNames.Add(kCameraParamsConstant);
    psConstantNames.Add(kDepthParamsConstant);
    psConstantNames.Add(kTexelSizeConstant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kDepthTexture);
    unk130 = 1;
    CreateShaders();
}

// The WorldMapNoSkyBlur pass.
// NOTE: original quirk: it reserves room for eleven constant names and adds three.
BSImagespaceShaderWorldMapNoSkyBlur::BSImagespaceShaderWorldMapNoSkyBlur() :
    BSImagespaceShader(kISWorldMapNoSkyBlurShaderName)
{
    effectTextures.SetSize(3);
    name = kWorldMapNoSkyBlurClassName;
    originalShaderName = kISWorldMapShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 11));
    psConstantNames.Add(kCameraParamsConstant);
    psConstantNames.Add(kDepthParamsConstant);
    psConstantNames.Add(kTexelSizeConstant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kDepthTexture);
    unk130 = 1;
    CreateShaders();
}

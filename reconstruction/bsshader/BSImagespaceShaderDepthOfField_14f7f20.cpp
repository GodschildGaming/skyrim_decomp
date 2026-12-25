// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add in the shared header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14f7f20 BSImagespaceShaderDepthOfField::BSImagespaceShaderDepthOfField
// CI hash: 0x14f7f20 ??0BSImagespaceShaderDepthOfField@@QEAA@XZ
// 0x14f81d0 BSImagespaceShaderDepthOfFieldFogged::BSImagespaceShaderDepthOfFieldFogged
// CI hash: 0x14f81d0 ??0BSImagespaceShaderDepthOfFieldFogged@@QEAA@XZ
// 0x14f84f0 BSImagespaceShaderDepthOfFieldMaskedFogged::BSImagespaceShaderDepthOfFieldMaskedFogged
// CI hash: 0x14f84f0 ??0BSImagespaceShaderDepthOfFieldMaskedFogged@@QEAA@XZ
// 0x14f88b0 BSImagespaceShaderDistantBlur::BSImagespaceShaderDistantBlur
// CI hash: 0x14f88b0 ??0BSImagespaceShaderDistantBlur@@QEAA@XZ
// 0x14f8b70 BSImagespaceShaderDistantBlurFogged::BSImagespaceShaderDistantBlurFogged
// CI hash: 0x14f8b70 ??0BSImagespaceShaderDistantBlurFogged@@QEAA@XZ
// 0x14f8e90 BSImagespaceShaderDistantBlurMaskedFogged::BSImagespaceShaderDistantBlurMaskedFogged
// CI hash: 0x14f8e90 ??0BSImagespaceShaderDistantBlurMaskedFogged@@QEAA@XZ
// 0x14f9830 BSImagespaceShaderHDRDownSample16::BSImagespaceShaderHDRDownSample16
// CI hash: 0x14f9830 ??0BSImagespaceShaderHDRDownSample16@@QEAA@XZ
// 0x14f9d30 BSImagespaceShaderHDRDownSample16LightAdapt::BSImagespaceShaderHDRDownSample16LightAdapt
// CI hash: 0x14f9d30 ??0BSImagespaceShaderHDRDownSample16LightAdapt@@QEAA@XZ
// 0x14fa2d0 BSImagespaceShaderHDRDownSample16Lum::BSImagespaceShaderHDRDownSample16Lum
// CI hash: 0x14fa2d0 ??0BSImagespaceShaderHDRDownSample16Lum@@QEAA@XZ
// 0x14fa7d0 BSImagespaceShaderHDRDownSample16LumClamp::BSImagespaceShaderHDRDownSample16LumClamp
// CI hash: 0x14fa7d0 ??0BSImagespaceShaderHDRDownSample16LumClamp@@QEAA@XZ
// 0x14fad00 BSImagespaceShaderHDRDownSample4::BSImagespaceShaderHDRDownSample4
// CI hash: 0x14fad00 ??0BSImagespaceShaderHDRDownSample4@@QEAA@XZ
// 0x14faf90 BSImagespaceShaderHDRDownSample4LightAdapt::BSImagespaceShaderHDRDownSample4LightAdapt
// CI hash: 0x14faf90 ??0BSImagespaceShaderHDRDownSample4LightAdapt@@QEAA@XZ
// 0x14fb2b0 BSImagespaceShaderHDRDownSample4LumClamp::BSImagespaceShaderHDRDownSample4LumClamp
// CI hash: 0x14fb2b0 ??0BSImagespaceShaderHDRDownSample4LumClamp@@QEAA@XZ
// 0x14fb570 BSImagespaceShaderHDRDownSample4RGB2Lum::BSImagespaceShaderHDRDownSample4RGB2Lum
// CI hash: 0x14fb570 ??0BSImagespaceShaderHDRDownSample4RGB2Lum@@QEAA@XZ
// 0x14fb7f0 BSImagespaceShaderHDRTonemapBlendCinematic::BSImagespaceShaderHDRTonemapBlendCinematic
// CI hash: 0x14fb7f0 ??0BSImagespaceShaderHDRTonemapBlendCinematic@@QEAA@XZ
// 0x14fba70 BSImagespaceShaderHDRTonemapBlendCinematicFade::BSImagespaceShaderHDRTonemapBlendCinematicFade
// CI hash: 0x14fba70 ??0BSImagespaceShaderHDRTonemapBlendCinematicFade@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the shared header (see there).
#include "BSImagespaceShaderDepthOfField_14f7f20.h"

// The DepthOfField pass.
BSImagespaceShaderDepthOfField::BSImagespaceShaderDepthOfField() :
    BSImagespaceShader(kISDepthOfFieldShaderName)
{
    effectTextures.SetSize(5);
    name = kDepthOfFieldClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    unk130 = 1;
    CreateShaders();
}

// The DepthOfFieldFogged pass.
BSImagespaceShaderDepthOfFieldFogged::BSImagespaceShaderDepthOfFieldFogged() :
    BSImagespaceShader(kISDepthOfFieldFoggedShaderName)
{
    effectTextures.SetSize(5);
    name = kDepthOfFieldFoggedClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    psConstantNames.Add(kParams4Constant);
    psConstantNames.Add(kParams5Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    unk130 = 1;
    CreateShaders();
}

// The DepthOfFieldMaskedFogged pass.
BSImagespaceShaderDepthOfFieldMaskedFogged::BSImagespaceShaderDepthOfFieldMaskedFogged() :
    BSImagespaceShader(kISDepthOfFieldMaskedFoggedShaderName)
{
    effectTextures.SetSize(6);
    name = kDepthOfFieldMaskedFoggedClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 8));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    psConstantNames.Add(kParams4Constant);
    psConstantNames.Add(kParams5Constant);
    psConstantNames.Add(kParams6Constant);
    psConstantNames.Add(kParams7Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    samplerNames.Add(kMaskTexture);
    unk130 = 1;
    CreateShaders();
}

// The DistantBlur pass.
BSImagespaceShaderDistantBlur::BSImagespaceShaderDistantBlur() :
    BSImagespaceShader(kISDistantBlurShaderName)
{
    effectTextures.SetSize(5);
    name = kDistantBlurClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    unk130 = 2;
    CreateShaders();
}

// The DistantBlurFogged pass.
BSImagespaceShaderDistantBlurFogged::BSImagespaceShaderDistantBlurFogged() :
    BSImagespaceShader(kISDistantBlurFoggedShaderName)
{
    effectTextures.SetSize(5);
    name = kDistantBlurFoggedClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    psConstantNames.Add(kParams4Constant);
    psConstantNames.Add(kParams5Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    unk130 = 2;
    CreateShaders();
}

// The DistantBlurMaskedFogged pass.
BSImagespaceShaderDistantBlurMaskedFogged::BSImagespaceShaderDistantBlurMaskedFogged() :
    BSImagespaceShader(kISDistantBlurMaskedFoggedShaderName)
{
    effectTextures.SetSize(6);
    name = kDistantBlurMaskedFoggedClassName;
    originalShaderName = kISDepthOfFieldShaderName;
    fxpFilename = kISDistantBlurMaskedFoggedShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 8));
    psConstantNames.Add(kInvScreenResConstant);
    psConstantNames.Add(kParamsLowerCaseConstant);
    psConstantNames.Add(kParams2Constant);
    psConstantNames.Add(kParams3Constant);
    psConstantNames.Add(kParams4Constant);
    psConstantNames.Add(kParams5Constant);
    psConstantNames.Add(kParams6Constant);
    psConstantNames.Add(kParams7Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlurredTexture);
    samplerNames.Add(kDepthTexture);
    samplerNames.Add(kAvgDepthTexture);
    samplerNames.Add(kMaskTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample16 pass.
BSImagespaceShaderHDRDownSample16::BSImagespaceShaderHDRDownSample16() :
    BSImagespaceShader(kISHDRDownSample16ShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample16ClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 18));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    psConstantNames.Add(kBlurOffsets7Constant);
    psConstantNames.Add(kBlurOffsets8Constant);
    psConstantNames.Add(kBlurOffsets9Constant);
    psConstantNames.Add(kBlurOffsets10Constant);
    psConstantNames.Add(kBlurOffsets11Constant);
    psConstantNames.Add(kBlurOffsets12Constant);
    psConstantNames.Add(kBlurOffsets13Constant);
    psConstantNames.Add(kBlurOffsets14Constant);
    psConstantNames.Add(kBlurOffsets15Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample16LightAdapt pass.
BSImagespaceShaderHDRDownSample16LightAdapt::BSImagespaceShaderHDRDownSample16LightAdapt() :
    BSImagespaceShader(kISHDRDownSample16LightAdaptShaderName)
{
    effectTextures.SetSize(3);
    name = kHDRDownSample16LightAdaptClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 20));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kTimingDataConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    psConstantNames.Add(kBlurOffsets7Constant);
    psConstantNames.Add(kBlurOffsets8Constant);
    psConstantNames.Add(kBlurOffsets9Constant);
    psConstantNames.Add(kBlurOffsets10Constant);
    psConstantNames.Add(kBlurOffsets11Constant);
    psConstantNames.Add(kBlurOffsets12Constant);
    psConstantNames.Add(kBlurOffsets13Constant);
    psConstantNames.Add(kBlurOffsets14Constant);
    psConstantNames.Add(kBlurOffsets15Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAdaptTexture);
    unk130 = 3;
    CreateShaders();
}

// The HDRDownSample16Lum pass.
BSImagespaceShaderHDRDownSample16Lum::BSImagespaceShaderHDRDownSample16Lum() :
    BSImagespaceShader(kISHDRDownSample16LumShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample16LumClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 18));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    psConstantNames.Add(kBlurOffsets7Constant);
    psConstantNames.Add(kBlurOffsets8Constant);
    psConstantNames.Add(kBlurOffsets9Constant);
    psConstantNames.Add(kBlurOffsets10Constant);
    psConstantNames.Add(kBlurOffsets11Constant);
    psConstantNames.Add(kBlurOffsets12Constant);
    psConstantNames.Add(kBlurOffsets13Constant);
    psConstantNames.Add(kBlurOffsets14Constant);
    psConstantNames.Add(kBlurOffsets15Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample16LumClamp pass.
BSImagespaceShaderHDRDownSample16LumClamp::BSImagespaceShaderHDRDownSample16LumClamp() :
    BSImagespaceShader(kISHDRDownSample16LumClampShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample16LumClampClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 19));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    psConstantNames.Add(kBlurOffsets7Constant);
    psConstantNames.Add(kBlurOffsets8Constant);
    psConstantNames.Add(kBlurOffsets9Constant);
    psConstantNames.Add(kBlurOffsets10Constant);
    psConstantNames.Add(kBlurOffsets11Constant);
    psConstantNames.Add(kBlurOffsets12Constant);
    psConstantNames.Add(kBlurOffsets13Constant);
    psConstantNames.Add(kBlurOffsets14Constant);
    psConstantNames.Add(kBlurOffsets15Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample4 pass.
BSImagespaceShaderHDRDownSample4::BSImagespaceShaderHDRDownSample4() :
    BSImagespaceShader(kISHDRDownSample4ShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample4ClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    unk134 = 47;
    CreateShaders();
}

// The HDRDownSample4LightAdapt pass.
BSImagespaceShaderHDRDownSample4LightAdapt::BSImagespaceShaderHDRDownSample4LightAdapt() :
    BSImagespaceShader(kISHDRDownSample4LightAdaptShaderName)
{
    effectTextures.SetSize(3);
    name = kHDRDownSample4LightAdaptClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 8));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kTimingDataConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAdaptTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample4LumClamp pass.
BSImagespaceShaderHDRDownSample4LumClamp::BSImagespaceShaderHDRDownSample4LumClamp() :
    BSImagespaceShader(kISHDRDownSample4LumClampShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample4LumClampClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 7));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRDownSample4RGB2Lum pass.
BSImagespaceShaderHDRDownSample4RGB2Lum::BSImagespaceShaderHDRDownSample4RGB2Lum() :
    BSImagespaceShader(kISHDRDownSample4RGB2LumShaderName)
{
    effectTextures.SetSize(2);
    name = kHDRDownSample4RGB2LumClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 2;
    CreateShaders();
}

// The HDRTonemapBlendCinematic pass.
BSImagespaceShaderHDRTonemapBlendCinematic::BSImagespaceShaderHDRTonemapBlendCinematic() :
    BSImagespaceShader(kISHDRTonemapBlendCinematicShaderName)
{
    effectTextures.SetSize(4);
    name = kHDRTonemapBlendCinematicClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kCinematicConstant);
    psConstantNames.Add(kTintConstant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlendTexture);
    samplerNames.Add(kAvgTexture);
    unk130 = 3;
    CreateShaders();
}

// The HDRTonemapBlendCinematicFade pass.
BSImagespaceShaderHDRTonemapBlendCinematicFade::BSImagespaceShaderHDRTonemapBlendCinematicFade() :
    BSImagespaceShader(kISHDRTonemapBlendCinematicFadeShaderName)
{
    effectTextures.SetSize(4);
    name = kHDRTonemapBlendCinematicFadeClassName;
    originalShaderName = kISHDRShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 5));
    psConstantNames.Add(kFlagsConstant);
    psConstantNames.Add(kParamConstant);
    psConstantNames.Add(kCinematicConstant);
    psConstantNames.Add(kTintConstant);
    psConstantNames.Add(kFadeConstant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kBlendTexture);
    samplerNames.Add(kAvgTexture);
    unk130 = 0;
    CreateShaders();
}

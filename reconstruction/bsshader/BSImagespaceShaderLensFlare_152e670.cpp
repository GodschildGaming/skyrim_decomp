// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add in the shared header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x152e670 BSImagespaceShaderLensFlare::BSImagespaceShaderLensFlare
// CI hash: 0x152e670 ??0BSImagespaceShaderLensFlare@@QEAA@XZ
// 0x1530170 BSImagespaceShaderLensFlareVisibility::BSImagespaceShaderLensFlareVisibility
// CI hash: 0x1530170 ??0BSImagespaceShaderLensFlareVisibility@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the shared header (see there).
#include "BSImagespaceShaderLensFlare_152e670.h"

// The LensFlare pass.
BSImagespaceShaderLensFlare::BSImagespaceShaderLensFlare() :
    BSImagespaceShader(kLensFlareShaderName), unk288(nullptr), unk290(true)
{
    name = kLensFlareClassName;
    shaderParam.ResizeConstantGroup(2, 4);
    effectTextures.SetSize(3);
    vsConstantNames.Reserve(Larger(vsConstantNames.QAllocSize(), vsConstantNames.QSize() + 2));
    vsConstantNames.Add(kUVConstant);
    vsConstantNames.Add(kScreenSpaceLightPosPositionScaleConstant);
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kColorConstant);
    psConstantNames.Add(kVisScaleConstant);
    psConstantNames.Add(kLightIndexConstant);
    psConstantNames.Add(kGlobalIntensityConstant);
    samplerNames.Add(kLensFlareSamplerTexture);
    samplerNames.Add(kVisSamplerTexture);
    unk228.SetRenderTarget(1);
    unk248.SetFilterMode(2);
    unk248.SetClampMode(0);
    unk268.SetRenderTarget(40);
    unk130 = 1;
    CreateShaders();
}

// The LensFlareVisibility pass. It names sixteen light positions and one depth texture.
BSImagespaceShaderLensFlareVisibility::BSImagespaceShaderLensFlareVisibility() :
    BSImagespaceShader(kLensFlareVisibilityShaderName)
{
    name = kBGSLensFlareVisibilityPassClassName;
    originalShaderName = kLensFlareShaderName;
    effectTextures.SetSize(2);
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 16));
    psConstantNames.Add(kScreenSpaceLightPosConstant);
    psConstantNames.Add(kScreenSpaceLightPos1Constant);
    psConstantNames.Add(kScreenSpaceLightPos2Constant);
    psConstantNames.Add(kScreenSpaceLightPos3Constant);
    psConstantNames.Add(kScreenSpaceLightPos4Constant);
    psConstantNames.Add(kScreenSpaceLightPos5Constant);
    psConstantNames.Add(kScreenSpaceLightPos6Constant);
    psConstantNames.Add(kScreenSpaceLightPos7Constant);
    psConstantNames.Add(kScreenSpaceLightPos8Constant);
    psConstantNames.Add(kScreenSpaceLightPos9Constant);
    psConstantNames.Add(kScreenSpaceLightPos10Constant);
    psConstantNames.Add(kScreenSpaceLightPos11Constant);
    psConstantNames.Add(kScreenSpaceLightPos12Constant);
    psConstantNames.Add(kScreenSpaceLightPos13Constant);
    psConstantNames.Add(kScreenSpaceLightPos14Constant);
    psConstantNames.Add(kScreenSpaceLightPos15Constant);
    samplerNames.Add(kDepthSamplerTexture);
    unk1A8.SetRenderTarget(40);
    SetInput(0, &unk1A8, 0);
    unk130 = 1;
    CreateShaders();
}

// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add in the shared header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14f9440 BSImagespaceShaderFXAA::BSImagespaceShaderFXAA
// CI hash: 0x14f9440 ??0BSImagespaceShaderFXAA@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the shared header (see there).
#include "BSImagespaceShaderFXAA_14f9440.h"

// The FXAA pass. It stores four constants, each a pair of multiples of the inverse render target size.
// NOTE: original quirk: it reserves room for one constant name and adds four.
BSImagespaceShaderFXAA::BSImagespaceShaderFXAA() :
    BSImagespaceShader(kISFXAAShaderName)
{
    effectTextures.SetSize(4);
    name = kFXAAClassName;
    originalShaderName = kISFXAAShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
    psConstantNames.Add(kOffsets0Constant);
    psConstantNames.Add(kOffsets1Constant);
    psConstantNames.Add(kOffsets2Constant);
    psConstantNames.Add(kOffsets3Constant);
    const float width = static_cast<float>(screenWidth);
    const float height = static_cast<float>(screenHeight);
    shaderParam.ResizeConstantGroup(0, 4);
    const float pixelHeight = 1.0f / height;
    const float pixelWidth = 1.0f / width;
    shaderParam.SetPixelConstant(0, pixelWidth, pixelHeight, 0.0f, 0.0f);
    shaderParam.SetPixelConstant(1, pixelWidth * -0.5f, pixelHeight * -0.5f, pixelWidth * 0.5f, pixelHeight * 0.5f);
    shaderParam.SetPixelConstant(2, pixelWidth * -2.0f, pixelHeight * -2.0f, pixelWidth * 2.0f, pixelHeight * 2.0f);
    shaderParam.SetPixelConstant(3, pixelWidth * 8.0f, pixelHeight * 8.0f, pixelWidth * -4.0f, pixelHeight * -4.0f);
    samplerNames.Add(kSrc0Texture);
    samplerNames.Add(kSrc1Texture);
    samplerNames.Add(kSrc2Texture);
    active = true;
    CreateShaders();
}

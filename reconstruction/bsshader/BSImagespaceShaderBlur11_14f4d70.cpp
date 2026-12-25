// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add in the shared header (see there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14f4d70 BSImagespaceShaderBlur11::BSImagespaceShaderBlur11
// CI hash: 0x14f4d70 ??0BSImagespaceShaderBlur11@@QEAA@XZ
// 0x14f5130 BSImagespaceShaderBlur13::BSImagespaceShaderBlur13
// CI hash: 0x14f5130 ??0BSImagespaceShaderBlur13@@QEAA@XZ
// 0x14f5560 BSImagespaceShaderBlur15::BSImagespaceShaderBlur15
// CI hash: 0x14f5560 ??0BSImagespaceShaderBlur15@@QEAA@XZ
// 0x14f5a00 BSImagespaceShaderBlur3::BSImagespaceShaderBlur3
// CI hash: 0x14f5a00 ??0BSImagespaceShaderBlur3@@QEAA@XZ
// 0x14f5c20 BSImagespaceShaderBlur5::BSImagespaceShaderBlur5
// CI hash: 0x14f5c20 ??0BSImagespaceShaderBlur5@@QEAA@XZ
// 0x14f5ea0 BSImagespaceShaderBlur7::BSImagespaceShaderBlur7
// CI hash: 0x14f5ea0 ??0BSImagespaceShaderBlur7@@QEAA@XZ
// 0x14f6190 BSImagespaceShaderBlur9::BSImagespaceShaderBlur9
// CI hash: 0x14f6190 ??0BSImagespaceShaderBlur9@@QEAA@XZ
// 0x14f64e0 BSImagespaceShaderBrightPassBlur11::BSImagespaceShaderBrightPassBlur11
// CI hash: 0x14f64e0 ??0BSImagespaceShaderBrightPassBlur11@@QEAA@XZ
// 0x14f6910 BSImagespaceShaderBrightPassBlur13::BSImagespaceShaderBrightPassBlur13
// CI hash: 0x14f6910 ??0BSImagespaceShaderBrightPassBlur13@@QEAA@XZ
// 0x14f6da0 BSImagespaceShaderBrightPassBlur15::BSImagespaceShaderBrightPassBlur15
// CI hash: 0x14f6da0 ??0BSImagespaceShaderBrightPassBlur15@@QEAA@XZ
// 0x14f72a0 BSImagespaceShaderBrightPassBlur3::BSImagespaceShaderBrightPassBlur3
// CI hash: 0x14f72a0 ??0BSImagespaceShaderBrightPassBlur3@@QEAA@XZ
// 0x14f7520 BSImagespaceShaderBrightPassBlur5::BSImagespaceShaderBrightPassBlur5
// CI hash: 0x14f7520 ??0BSImagespaceShaderBrightPassBlur5@@QEAA@XZ
// 0x14f7810 BSImagespaceShaderBrightPassBlur7::BSImagespaceShaderBrightPassBlur7
// CI hash: 0x14f7810 ??0BSImagespaceShaderBrightPassBlur7@@QEAA@XZ
// 0x14f7b60 BSImagespaceShaderBrightPassBlur9::BSImagespaceShaderBrightPassBlur9
// CI hash: 0x14f7b60 ??0BSImagespaceShaderBrightPassBlur9@@QEAA@XZ
// 0x1502e20 BSImagespaceShaderNonHDRBlur11::BSImagespaceShaderNonHDRBlur11
// CI hash: 0x1502e20 ??0BSImagespaceShaderNonHDRBlur11@@QEAA@XZ
// 0x15031e0 BSImagespaceShaderNonHDRBlur13::BSImagespaceShaderNonHDRBlur13
// CI hash: 0x15031e0 ??0BSImagespaceShaderNonHDRBlur13@@QEAA@XZ
// 0x1503610 BSImagespaceShaderNonHDRBlur15::BSImagespaceShaderNonHDRBlur15
// CI hash: 0x1503610 ??0BSImagespaceShaderNonHDRBlur15@@QEAA@XZ
// 0x1503aa0 BSImagespaceShaderNonHDRBlur3::BSImagespaceShaderNonHDRBlur3
// CI hash: 0x1503aa0 ??0BSImagespaceShaderNonHDRBlur3@@QEAA@XZ
// 0x1503cc0 BSImagespaceShaderNonHDRBlur5::BSImagespaceShaderNonHDRBlur5
// CI hash: 0x1503cc0 ??0BSImagespaceShaderNonHDRBlur5@@QEAA@XZ
// 0x1503f50 BSImagespaceShaderNonHDRBlur7::BSImagespaceShaderNonHDRBlur7
// CI hash: 0x1503f50 ??0BSImagespaceShaderNonHDRBlur7@@QEAA@XZ
// 0x1504240 BSImagespaceShaderNonHDRBlur9::BSImagespaceShaderNonHDRBlur9
// CI hash: 0x1504240 ??0BSImagespaceShaderNonHDRBlur9@@QEAA@XZ
// Adapted bodies: none in this file; BSTArray::Add is in the shared header (see there).
#include "BSImagespaceShaderBlur11_14f4d70.h"

// Blur pass over 11 samples.
BSImagespaceShaderBlur11::BSImagespaceShaderBlur11() :
    BSImagespaceShader(kISBlur11ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur11ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 12));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 13 samples.
BSImagespaceShaderBlur13::BSImagespaceShaderBlur13() :
    BSImagespaceShader(kISBlur13ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur13ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 14));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 15 samples.
BSImagespaceShaderBlur15::BSImagespaceShaderBlur15() :
    BSImagespaceShader(kISBlur15ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur15ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 16));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    unk134 = 9;
    CreateShaders();
}

// Blur pass over 3 samples.
BSImagespaceShaderBlur3::BSImagespaceShaderBlur3() :
    BSImagespaceShader(kISBlur3ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur3ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 5 samples.
BSImagespaceShaderBlur5::BSImagespaceShaderBlur5() :
    BSImagespaceShader(kISBlur5ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur5ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 7 samples.
BSImagespaceShaderBlur7::BSImagespaceShaderBlur7() :
    BSImagespaceShader(kISBlur7ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur7ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 8));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 9 samples.
BSImagespaceShaderBlur9::BSImagespaceShaderBlur9() :
    BSImagespaceShader(kISBlur9ShaderName)
{
    effectTextures.SetSize(2);
    name = kBlur9ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 10));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 11 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur11::BSImagespaceShaderBrightPassBlur11() :
    BSImagespaceShader(kISBrightPassBlur11ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur11ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 13));
    psConstantNames.Add(kBlurBrightPassConstant);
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
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 13 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur13::BSImagespaceShaderBrightPassBlur13() :
    BSImagespaceShader(kISBrightPassBlur13ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur13ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 15));
    psConstantNames.Add(kBlurBrightPassConstant);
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
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 15 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur15::BSImagespaceShaderBrightPassBlur15() :
    BSImagespaceShader(kISBrightPassBlur15ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur15ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 17));
    psConstantNames.Add(kBlurBrightPassConstant);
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
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 3 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur3::BSImagespaceShaderBrightPassBlur3() :
    BSImagespaceShader(kISBrightPassBlur3ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur3ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 5));
    psConstantNames.Add(kBlurBrightPassConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 5 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur5::BSImagespaceShaderBrightPassBlur5() :
    BSImagespaceShader(kISBrightPassBlur5ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur5ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 7));
    psConstantNames.Add(kBlurBrightPassConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 7 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur7::BSImagespaceShaderBrightPassBlur7() :
    BSImagespaceShader(kISBrightPassBlur7ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur7ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 9));
    psConstantNames.Add(kBlurBrightPassConstant);
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 9 samples that keeps the bright parts of the picture.
BSImagespaceShaderBrightPassBlur9::BSImagespaceShaderBrightPassBlur9() :
    BSImagespaceShader(kISBrightPassBlur9ShaderName)
{
    effectTextures.SetSize(3);
    name = kBrightPassBlur9ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 11));
    psConstantNames.Add(kBlurBrightPassConstant);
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
    samplerNames.Add(kImageTexture);
    samplerNames.Add(kAvgLumTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 11 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur11::BSImagespaceShaderNonHDRBlur11() :
    BSImagespaceShader(kISNonHDRBlur11ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur11ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 12));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 13 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur13::BSImagespaceShaderNonHDRBlur13() :
    BSImagespaceShader(kISNonHDRBlur13ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur13ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 14));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 15 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur15::BSImagespaceShaderNonHDRBlur15() :
    BSImagespaceShader(kISNonHDRBlur15ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur15ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 16));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 3 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur3::BSImagespaceShaderNonHDRBlur3() :
    BSImagespaceShader(kISNonHDRBlur3ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur3ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 4));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 5 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur5::BSImagespaceShaderNonHDRBlur5() :
    BSImagespaceShader(kISNonHDRBlur5ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur5ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 6));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    unk134 = 7;
    CreateShaders();
}

// Blur pass over 7 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur7::BSImagespaceShaderNonHDRBlur7() :
    BSImagespaceShader(kISNonHDRBlur7ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur7ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 8));
    psConstantNames.Add(kBlurScaleConstant);
    psConstantNames.Add(kBlurOffsetsConstant);
    psConstantNames.Add(kBlurOffsets1Constant);
    psConstantNames.Add(kBlurOffsets2Constant);
    psConstantNames.Add(kBlurOffsets3Constant);
    psConstantNames.Add(kBlurOffsets4Constant);
    psConstantNames.Add(kBlurOffsets5Constant);
    psConstantNames.Add(kBlurOffsets6Constant);
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

// Blur pass over 9 samples for rendering without a high dynamic range.
BSImagespaceShaderNonHDRBlur9::BSImagespaceShaderNonHDRBlur9() :
    BSImagespaceShader(kISNonHDRBlur9ShaderName)
{
    effectTextures.SetSize(2);
    name = kImageSpaceShaderNonHDRBlur9ClassName;
    originalShaderName = kISBlurShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 10));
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
    samplerNames.Add(kImageTexture);
    unk130 = 5;
    CreateShaders();
}

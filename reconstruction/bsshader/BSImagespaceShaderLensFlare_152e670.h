// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceTexture: EXE_RTTI
// NiSourceTexture, texture, isAcquired, unk0C, renderTarget, filterMode, clampMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRenderTarget, SetFilterMode, SetClampMode: GUESS(low) STANDIN
// shaderParam, unk228, unk248, unk268, unk288, unk290, unk1A8, unk1C8: GUESS(low)
// BSImagespaceShaderLensFlare, BSImagespaceShaderLensFlareVisibility: EXE_RTTI
// kLensFlareShaderName, kLensFlareClassName, kUVConstant, kScreenSpaceLightPosPositionScaleConstant, kVisScaleConstant, kLightIndexConstant, kGlobalIntensityConstant, kLensFlareSamplerTexture: GUESS(low) STANDIN
// kVisSamplerTexture, kLensFlareVisibilityShaderName, kBGSLensFlareVisibilityPassClassName, kScreenSpaceLightPosConstant, kScreenSpaceLightPos1Constant, kScreenSpaceLightPos2Constant, kScreenSpaceLightPos3Constant, kScreenSpaceLightPos4Constant: GUESS(low) STANDIN
// kScreenSpaceLightPos5Constant, kScreenSpaceLightPos6Constant, kScreenSpaceLightPos7Constant, kScreenSpaceLightPos8Constant, kScreenSpaceLightPos9Constant, kScreenSpaceLightPos10Constant, kScreenSpaceLightPos11Constant, kScreenSpaceLightPos12Constant: GUESS(low) STANDIN
// kScreenSpaceLightPos13Constant, kScreenSpaceLightPos14Constant, kScreenSpaceLightPos15Constant: GUESS(low) STANDIN
#pragma once

#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShader_14f43e0.h"

class NiSourceTexture;

// A texture slot of an image-space pass.
class ImageSpaceTexture
{
public:
    // An empty slot: no texture and no render target.
    ImageSpaceTexture() :
        texture(nullptr), renderTarget(-1), unk0C(0), filterMode(0), clampMode(0), isAcquired(false)
    {
    }
    ~ImageSpaceTexture();  // callee at 0x1554ed0

    void SetRenderTarget(std::int32_t a_target);     // callee at 0x1554f40
    void SetFilterMode(std::uint32_t a_mode);        // callee at 0x1555120
    void SetClampMode(std::uint32_t a_mode);         // callee at 0x1555130

    NiSourceTexture* texture;    // 00
    std::int32_t renderTarget;   // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t filterMode;    // 10
    std::uint32_t clampMode;     // 14
    bool isAcquired;             // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

// Probably draws the parts of a lens flare; the name is the only evidence.
class BSImagespaceShaderLensFlare : public BSImagespaceShader
{
public:
    BSImagespaceShaderLensFlare();

    ImageSpaceShaderParam shaderParam;  // 1A8
    ImageSpaceTexture unk228;           // 228
    ImageSpaceTexture unk248;           // 248
    ImageSpaceTexture unk268;           // 268
    void* unk288;                       // 288
    bool unk290;                        // 290
};
static_assert(sizeof(BSImagespaceShaderLensFlare) == 0x298, "BSImagespaceShaderLensFlare size");

// Probably tests which of sixteen lights are visible, going by the names of the class and its constants.
class BSImagespaceShaderLensFlareVisibility : public BSImagespaceShader
{
public:
    BSImagespaceShaderLensFlareVisibility();

    ImageSpaceTexture unk1A8;  // 1A8
    ImageSpaceTexture unk1C8;  // 1C8
};
static_assert(sizeof(BSImagespaceShaderLensFlareVisibility) == 0x1E8, "BSImagespaceShaderLensFlareVisibility size");

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kLensFlareShaderName[];  // data at 0x180d238
extern const char kLensFlareClassName[];  // data at 0x1b417c8
extern const char kUVConstant[];  // data at 0x1b417d4
extern const char kScreenSpaceLightPosPositionScaleConstant[];  // data at 0x1b417d8
extern const char kVisScaleConstant[];  // data at 0x1b41800
extern const char kLightIndexConstant[];  // data at 0x1b41810
extern const char kGlobalIntensityConstant[];  // data at 0x1b41820
extern const char kLensFlareSamplerTexture[];  // data at 0x1b41830
extern const char kVisSamplerTexture[];  // data at 0x1b41848
extern const char kLensFlareVisibilityShaderName[];  // data at 0x1b41858
extern const char kBGSLensFlareVisibilityPassClassName[];  // data at 0x1b41870
extern const char kScreenSpaceLightPosConstant[];  // data at 0x1b41890
extern const char kScreenSpaceLightPos1Constant[];  // data at 0x1b418a8
extern const char kScreenSpaceLightPos2Constant[];  // data at 0x1b418c0
extern const char kScreenSpaceLightPos3Constant[];  // data at 0x1b418d8
extern const char kScreenSpaceLightPos4Constant[];  // data at 0x1b418f0
extern const char kScreenSpaceLightPos5Constant[];  // data at 0x1b41908
extern const char kScreenSpaceLightPos6Constant[];  // data at 0x1b41920
extern const char kScreenSpaceLightPos7Constant[];  // data at 0x1b41938
extern const char kScreenSpaceLightPos8Constant[];  // data at 0x1b41950
extern const char kScreenSpaceLightPos9Constant[];  // data at 0x1b41968
extern const char kScreenSpaceLightPos10Constant[];  // data at 0x1b41980
extern const char kScreenSpaceLightPos11Constant[];  // data at 0x1b41998
extern const char kScreenSpaceLightPos12Constant[];  // data at 0x1b419b0
extern const char kScreenSpaceLightPos13Constant[];  // data at 0x1b419c8
extern const char kScreenSpaceLightPos14Constant[];  // data at 0x1b419e0
extern const char kScreenSpaceLightPos15Constant[];  // data at 0x1b419f8

// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// shaderParam, screenWidth, screenHeight: GUESS(low)
// BSImagespaceShaderFXAA: EXE_RTTI
// kISFXAAShaderName, kFXAAClassName, kOffsets0Constant, kOffsets1Constant, kOffsets2Constant, kOffsets3Constant, kSrc2Texture: GUESS(low) STANDIN
#pragma once

#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShader_14f43e0.h"

// The size of the render target in pixels.
extern std::uint32_t screenWidth;   // data at 0x33363c4
extern std::uint32_t screenHeight;  // data at 0x33363c8

// Probably smooths edges, as its name says; the constructor only shows the constants it sets.
class BSImagespaceShaderFXAA : public BSImagespaceShader
{
public:
    BSImagespaceShaderFXAA();

    ImageSpaceShaderParam shaderParam;  // 1A8
};
static_assert(sizeof(BSImagespaceShaderFXAA) == 0x228, "BSImagespaceShaderFXAA size");

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kISFXAAShaderName[];  // data at 0x1b35900
extern const char kFXAAClassName[];  // data at 0x1b35908
extern const char kOffsets0Constant[];  // data at 0x1b35920
extern const char kOffsets1Constant[];  // data at 0x1b35930
extern const char kOffsets2Constant[];  // data at 0x1b35940
extern const char kOffsets3Constant[];  // data at 0x1b35950
extern const char kSrc2Texture[];  // data at 0x1b3595c

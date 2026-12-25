// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderDepthOfField, BSImagespaceShaderDepthOfFieldFogged, BSImagespaceShaderDepthOfFieldMaskedFogged, BSImagespaceShaderDistantBlur, BSImagespaceShaderDistantBlurFogged, BSImagespaceShaderDistantBlurMaskedFogged, BSImagespaceShaderHDRDownSample16, BSImagespaceShaderHDRDownSample16LightAdapt: EXE_RTTI
// BSImagespaceShaderHDRDownSample16Lum, BSImagespaceShaderHDRDownSample16LumClamp, BSImagespaceShaderHDRDownSample4, BSImagespaceShaderHDRDownSample4LightAdapt, BSImagespaceShaderHDRDownSample4LumClamp, BSImagespaceShaderHDRDownSample4RGB2Lum, BSImagespaceShaderHDRTonemapBlendCinematic, BSImagespaceShaderHDRTonemapBlendCinematicFade: EXE_RTTI
// kFlagsConstant, kMaskTexture, kISDepthOfFieldShaderName, kDepthOfFieldClassName, kInvScreenResConstant, kParamsLowerCaseConstant, kParams2Constant, kParams3Constant: GUESS(low) STANDIN
// kBlurredTexture, kAvgDepthTexture, kISDepthOfFieldFoggedShaderName, kDepthOfFieldFoggedClassName, kParams4Constant, kParams5Constant, kISDepthOfFieldMaskedFoggedShaderName, kDepthOfFieldMaskedFoggedClassName: GUESS(low) STANDIN
// kParams6Constant, kParams7Constant, kISDistantBlurShaderName, kDistantBlurClassName, kISDistantBlurFoggedShaderName, kDistantBlurFoggedClassName, kISDistantBlurMaskedFoggedShaderName, kDistantBlurMaskedFoggedClassName: GUESS(low) STANDIN
// kISHDRDownSample4ShaderName, kHDRDownSample4ClassName, kISHDRShaderName, kISHDRDownSample16LumShaderName, kHDRDownSample16LumClassName, kBlurOffsets15Constant, kISHDRDownSample4RGB2LumShaderName, kHDRDownSample4RGB2LumClassName: GUESS(low) STANDIN
// kISHDRDownSample16ShaderName, kHDRDownSample16ClassName, kISHDRDownSample4LumClampShaderName, kHDRDownSample4LumClampClassName, kParamConstant, kISHDRDownSample16LumClampShaderName, kHDRDownSample16LumClampClassName, kISHDRDownSample4LightAdaptShaderName: GUESS(low) STANDIN
// kHDRDownSample4LightAdaptClassName, kTimingDataConstant, kAdaptTexture, kISHDRDownSample16LightAdaptShaderName, kHDRDownSample16LightAdaptClassName, kISHDRTonemapBlendCinematicShaderName, kHDRTonemapBlendCinematicClassName, kCinematicConstant: GUESS(low) STANDIN
// kBlendTexture, kAvgTexture, kISHDRTonemapBlendCinematicFadeShaderName, kHDRTonemapBlendCinematicFadeClassName, kFadeConstant: GUESS(low) STANDIN
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderDepthOfField : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfField();
};

class BSImagespaceShaderDepthOfFieldFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfFieldFogged();
};

class BSImagespaceShaderDepthOfFieldMaskedFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfFieldMaskedFogged();
};

class BSImagespaceShaderDistantBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlur();
};

class BSImagespaceShaderDistantBlurFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlurFogged();
};

class BSImagespaceShaderDistantBlurMaskedFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlurMaskedFogged();
};

class BSImagespaceShaderHDRDownSample16 : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16();
};

class BSImagespaceShaderHDRDownSample16LightAdapt : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16LightAdapt();
};

class BSImagespaceShaderHDRDownSample16Lum : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16Lum();
};

class BSImagespaceShaderHDRDownSample16LumClamp : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16LumClamp();
};

class BSImagespaceShaderHDRDownSample4 : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4();
};

class BSImagespaceShaderHDRDownSample4LightAdapt : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4LightAdapt();
};

class BSImagespaceShaderHDRDownSample4LumClamp : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4LumClamp();
};

class BSImagespaceShaderHDRDownSample4RGB2Lum : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4RGB2Lum();
};

class BSImagespaceShaderHDRTonemapBlendCinematic : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRTonemapBlendCinematic();
};

class BSImagespaceShaderHDRTonemapBlendCinematicFade : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRTonemapBlendCinematicFade();
};

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kFlagsConstant[];  // data at 0x18453d0
extern const char kMaskTexture[];  // data at 0x1a2cb74
extern const char kISDepthOfFieldShaderName[];  // data at 0x1b34fa8
extern const char kDepthOfFieldClassName[];  // data at 0x1b34fb8
extern const char kInvScreenResConstant[];  // data at 0x1b34fd8
extern const char kParamsLowerCaseConstant[];  // data at 0x1b34fe8
extern const char kParams2Constant[];  // data at 0x1b34ff0
extern const char kParams3Constant[];  // data at 0x1b34ff8
extern const char kBlurredTexture[];  // data at 0x1b35000
extern const char kAvgDepthTexture[];  // data at 0x1b35008
extern const char kISDepthOfFieldFoggedShaderName[];  // data at 0x1b35118
extern const char kDepthOfFieldFoggedClassName[];  // data at 0x1b35130
extern const char kParams4Constant[];  // data at 0x1b35158
extern const char kParams5Constant[];  // data at 0x1b35160
extern const char kISDepthOfFieldMaskedFoggedShaderName[];  // data at 0x1b35270
extern const char kDepthOfFieldMaskedFoggedClassName[];  // data at 0x1b35290
extern const char kParams6Constant[];  // data at 0x1b352c0
extern const char kParams7Constant[];  // data at 0x1b352c8
extern const char kISDistantBlurShaderName[];  // data at 0x1b353d8
extern const char kDistantBlurClassName[];  // data at 0x1b353e8
extern const char kISDistantBlurFoggedShaderName[];  // data at 0x1b35510
extern const char kDistantBlurFoggedClassName[];  // data at 0x1b35528
extern const char kISDistantBlurMaskedFoggedShaderName[];  // data at 0x1b35650
extern const char kDistantBlurMaskedFoggedClassName[];  // data at 0x1b35670
extern const char kISHDRDownSample4ShaderName[];  // data at 0x1b35a68
extern const char kHDRDownSample4ClassName[];  // data at 0x1b35a80
extern const char kISHDRShaderName[];  // data at 0x1b35aa4
extern const char kISHDRDownSample16LumShaderName[];  // data at 0x1b35bc0
extern const char kHDRDownSample16LumClassName[];  // data at 0x1b35bd8
extern const char kBlurOffsets15Constant[];  // data at 0x1b35c00
extern const char kISHDRDownSample4RGB2LumShaderName[];  // data at 0x1b35d18
extern const char kHDRDownSample4RGB2LumClassName[];  // data at 0x1b35d30
extern const char kISHDRDownSample16ShaderName[];  // data at 0x1b35e60
extern const char kHDRDownSample16ClassName[];  // data at 0x1b35e78
extern const char kISHDRDownSample4LumClampShaderName[];  // data at 0x1b35fa0
extern const char kHDRDownSample4LumClampClassName[];  // data at 0x1b35fc0
extern const char kParamConstant[];  // data at 0x1b35fec
extern const char kISHDRDownSample16LumClampShaderName[];  // data at 0x1b36108
extern const char kHDRDownSample16LumClampClassName[];  // data at 0x1b36128
extern const char kISHDRDownSample4LightAdaptShaderName[];  // data at 0x1b36258
extern const char kHDRDownSample4LightAdaptClassName[];  // data at 0x1b36278
extern const char kTimingDataConstant[];  // data at 0x1b362a8
extern const char kAdaptTexture[];  // data at 0x1b362b4
extern const char kISHDRDownSample16LightAdaptShaderName[];  // data at 0x1b363d0
extern const char kHDRDownSample16LightAdaptClassName[];  // data at 0x1b363f0
extern const char kISHDRTonemapBlendCinematicShaderName[];  // data at 0x1b36520
extern const char kHDRTonemapBlendCinematicClassName[];  // data at 0x1b36540
extern const char kCinematicConstant[];  // data at 0x1b36570
extern const char kBlendTexture[];  // data at 0x1b36584
extern const char kAvgTexture[];  // data at 0x1b3658c
extern const char kISHDRTonemapBlendCinematicFadeShaderName[];  // data at 0x1b36698
extern const char kHDRTonemapBlendCinematicFadeClassName[];  // data at 0x1b366b8
extern const char kFadeConstant[];  // data at 0x1b366e8

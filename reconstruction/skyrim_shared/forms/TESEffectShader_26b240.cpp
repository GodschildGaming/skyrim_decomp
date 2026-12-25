// Source exposure: mixed (community declarations; another repository unit; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the zeroed members and the order of the steps follow the merged TESEffectShader_26a8d0.h, where the constructor is inline
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26b240 TESEffectShader::ctor
// Adapted bodies: TESEffectShader::TESEffectShader and EffectShaderData::EffectShaderData, from the merged unmapped/support/TESEffectShader_26a8d0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:413 (similar body: EffectShaderData::EffectShaderData; this body follows the merged TESEffectShader_26a8d0.h)
#include "TESEffectShader_26b240.h"

// The form type number of effect shaders.
constexpr std::uint8_t kFormType = 0x55;

// Sets up an effect shader form without textures, then sets the default values once more.
TESEffectShader::TESEffectShader()
{
    formType = kFormType;
    data.Initialize();
}

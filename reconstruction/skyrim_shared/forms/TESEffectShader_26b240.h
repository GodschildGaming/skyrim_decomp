// Source exposure: mixed (community declarations; another repository unit; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the zeroed members and the order of the steps follow the merged TESEffectShader_26a8d0.h, where the constructor is inline
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESEffectShader::TESEffectShader and EffectShaderData::EffectShaderData, from the merged unmapped/support/TESEffectShader_26a8d0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:413 (similar body: EffectShaderData::EffectShaderData; this body follows the merged TESEffectShader_26a8d0.h)
// TESForm: from skyrim_shared/world/TESImageSpace_2a61c0.h, labelled there
// TESEffectShader, EffectShaderData, TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEffectShader::InitializeData, data, fillTexture, particleShaderTexture, holesTexture, membranePaletteTexture, particlePaletteTexture, unk210, unk218: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderInitialVelocity1, particleShaderInitialVelocity2, particleShaderInitialVelocity3, particleShaderAcceleration1, particleShaderAcceleration2, particleShaderAcceleration3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectShaderData::Initialize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, as the merged forms/TESEffectShader.h has it for the callee at 0x26ab40, which presumably sets the default values
// EffectShaderData::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; CommonLibSSE-NG declares one number there, here an opaque block stands for the members up to the start velocity
// EffectShaderData::EffectShaderData: GUESS(low); inlined in the compared constructor
// ShaderReference: STANDIN GUESS(low); CommonLibSSE-NG only says that the last two members are smart pointers
// ShaderReference::object, EffectShaderData::unkAC, TESTexture::unk08, kFormType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../world/TESImageSpace_2a61c0.h"

// The look of an effect shader. Only the members its constructor clears are named.
struct EffectShaderData
{
    // Clears the start velocity and the acceleration, then sets the default values.
    EffectShaderData() :
        particleShaderInitialVelocity1(0),
        particleShaderInitialVelocity2(0),
        particleShaderInitialVelocity3(0),
        particleShaderAcceleration1(0),
        particleShaderAcceleration2(0),
        particleShaderAcceleration3(0)
    {
        Initialize();
    }

    // noexcept: the exception data of 0x26b240 has no state for the last texture, so the call after it cannot throw
    void Initialize() noexcept;  // callee at 0x26ab40

    std::uint8_t unk00[0x94];                     // 00
    float        particleShaderInitialVelocity1;  // 94
    float        particleShaderInitialVelocity2;  // 98
    float        particleShaderInitialVelocity3;  // 9C
    float        particleShaderAcceleration1;     // A0
    float        particleShaderAcceleration2;     // A4
    float        particleShaderAcceleration3;     // A8
    std::uint8_t unkAC[0xF4];                     // AC
};
static_assert(offsetof(EffectShaderData, particleShaderInitialVelocity1) == 0x94, "EffectShaderData::particleShaderInitialVelocity1 offset");
static_assert(sizeof(EffectShaderData) == 0x1A0, "EffectShaderData size");

// The path of a texture file.
class TESTexture
{
public:
    TESTexture();  // callee at 0x1f2950
    virtual ~TESTexture();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// A pointer that keeps its object alive.
struct ShaderReference
{
    // Starts out empty.
    ShaderReference() : object(nullptr) {}
    ~ShaderReference();

    void* object;  // 00
};
static_assert(sizeof(ShaderReference) == 0x8, "ShaderReference size");

class TESEffectShader : public TESForm
{
public:
    TESEffectShader();  // compared: 0x26b240
    ~TESEffectShader() override;
    void InitializeData() override;

    EffectShaderData data;                    // 020
    TESTexture       fillTexture;             // 1C0
    TESTexture       particleShaderTexture;   // 1D0
    TESTexture       holesTexture;            // 1E0
    TESTexture       membranePaletteTexture;  // 1F0
    TESTexture       particlePaletteTexture;  // 200
    ShaderReference  unk210;                  // 210
    ShaderReference  unk218;                  // 218
};
static_assert(offsetof(TESEffectShader, data) == 0x20, "TESEffectShader::data offset");
static_assert(offsetof(TESEffectShader, fillTexture) == 0x1C0, "TESEffectShader::fillTexture offset");
static_assert(offsetof(TESEffectShader, unk210) == 0x210, "TESEffectShader::unk210 offset");
static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader size");

// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and fnv_decomp, through the included unmapped/support/NiPointer.h; the pinned image listing).
// Code origin: the function is reconstructed from the pinned image listing; the NiRefObject bodies follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderMaterial, BSShaderMaterial, NiColorA, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature, GetType, Feature, Type, a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseColor, sourceTexture, greyscaleTexture, softFalloffDepth, baseColorScale, sourceTexturePath, greyscaleTexturePath, effectClampMode, unk81, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count is volatile there
// BSShaderMaterial::unk08, source, NiRefObject::unk0C, remaining: GUESS(low)
// FalloffSettings, falloff, FalloffSettings::falloffStartAngle, FalloffSettings::falloffStopAngle, FalloffSettings::falloffStartOpacity, FalloffSettings::falloffStopOpacity: STANDIN GUESS(low); the image copies the four values as one block, the community class lists them as four members of the material with these names
// NiPointer, BSFixedString: from unmapped/support/NiPointer.h and bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "unmapped/support/NiPointer.h"

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one reference.
    void IncRefCount()
    {
        // atomic: references are shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // atomic: references are shared between threads
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiSourceTexture : public NiRefObject
{
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// How the effect fades with the viewing angle.
struct FalloffSettings
{
    float falloffStartAngle;    // 00
    float falloffStopAngle;     // 04
    float falloffStartOpacity;  // 08
    float falloffStopOpacity;   // 0C
};

class BSShaderMaterial
{
public:
    enum class Feature : std::uint32_t;
    enum class Type : std::uint32_t;

    virtual ~BSShaderMaterial();                          // 00
    virtual BSShaderMaterial* Create();                   // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);  // 02, callee at 0x1575700
    virtual bool DoIsCopy(BSShaderMaterial* a_other);     // 03
    virtual std::uint32_t ComputeCRC32();                 // 04
    virtual BSShaderMaterial* GetDefault();               // 05
    virtual Feature GetFeature() const;                   // 06
    virtual Type GetType() const;                         // 07

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    // Copies the settings, textures and texture paths of another effect material.
    void CopyMembers(BSShaderMaterial* a_other) override;  // compared: 0x1556270

    FalloffSettings            falloff;               // 38
    NiColorA                   baseColor;             // 48
    NiPointer<NiSourceTexture> sourceTexture;         // 58
    NiPointer<NiSourceTexture> greyscaleTexture;      // 60
    float                      softFalloffDepth;      // 68
    float                      baseColorScale;        // 6C
    BSFixedString              sourceTexturePath;     // 70
    BSFixedString              greyscaleTexturePath;  // 78
    std::uint8_t               effectClampMode;       // 80
    std::uint8_t               unk81;                 // 81
};
static_assert(offsetof(BSEffectShaderMaterial, falloff) == 0x38, "falloff offset");
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "baseColor offset");
static_assert(offsetof(BSEffectShaderMaterial, sourceTexture) == 0x58, "sourceTexture offset");
static_assert(offsetof(BSEffectShaderMaterial, softFalloffDepth) == 0x68, "softFalloffDepth offset");
static_assert(offsetof(BSEffectShaderMaterial, sourceTexturePath) == 0x70, "sourceTexturePath offset");
static_assert(offsetof(BSEffectShaderMaterial, effectClampMode) == 0x80, "effectClampMode offset");
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");

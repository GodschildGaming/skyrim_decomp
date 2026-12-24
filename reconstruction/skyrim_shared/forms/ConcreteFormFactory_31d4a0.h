// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSImpactData constructor body follows the merged unit for 0x31d6b0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSImpactData, data, decalTextureSet, decalTextureSet2, sound1, sound2, hazard, dData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactData::BGSImpactData: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSImpactData::ctor
// BGSImpactData::IMPACT_DATA_DATA, effectDuration, orient, angleThreshold, placementRadius, soundLevel, flags, resultOverride, unk16: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactData::ORIENTATION, kProjReflect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerator used here
// DecalData, DECAL_DATA_DATA, decalMinWidth, decalMaxWidth, decalMinHeight, decalMaxHeight, depth, shininess, parallaxScale, parallaxPasses, color: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colour is kept as a plain 32-bit word
// DECAL_DATA_DATA::DECAL_DATA_DATA: GUESS(low); the callee at 0x32dff0 that sets the decal defaults
// BGSHazard, BGSSoundDescriptorForm, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kSoundLevelNormal: GUESS(low)
// unk1E, unkAC: GUESS(low); the community header treats both as padding
#pragma once

#include <cstring>

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSHazard;
class BGSTextureSet;

struct DECAL_DATA_DATA
{
    DECAL_DATA_DATA();  // callee at 0x32dff0

    float decalMinWidth;         // 00
    float decalMaxWidth;         // 04
    float decalMinHeight;        // 08
    float decalMaxHeight;        // 0C
    float depth;                 // 10
    float shininess;             // 14
    float parallaxScale;         // 18
    std::int8_t parallaxPasses;  // 1C
    std::uint8_t flags;          // 1D
    std::uint16_t unk1E;         // 1E
    std::uint32_t color;         // 20
};
static_assert(sizeof(DECAL_DATA_DATA) == 0x24, "DECAL_DATA_DATA size");

struct DecalData
{
    DECAL_DATA_DATA data;  // 00
};
static_assert(sizeof(DecalData) == 0x24, "DecalData size");

class BGSImpactData : public TESForm, public TESModel
{
public:
    enum class ORIENTATION : std::uint32_t
    {
        kProjReflect = 2
    };

    struct IMPACT_DATA_DATA
    {
        float effectDuration;         // 00
        ORIENTATION orient;           // 04
        float angleThreshold;         // 08
        float placementRadius;        // 0C
        std::uint32_t soundLevel;     // 10
        std::uint8_t flags;           // 14
        std::uint8_t resultOverride;  // 15
        std::uint16_t unk16;          // 16
    };
    static_assert(sizeof(IMPACT_DATA_DATA) == 0x18, "IMPACT_DATA_DATA size");

    // Records the form type and starts with the default impact settings and no texture sets, sounds or hazard.
    BGSImpactData()
    {
        formType = FormType::Impact;
        std::memset(&data, 0, sizeof(data));
        data.effectDuration = 0.25f;
        data.orient = ORIENTATION::kProjReflect;
        data.angleThreshold = 15.0f;
        data.placementRadius = 16.0f;
        decalTextureSet = nullptr;
        decalTextureSet2 = nullptr;
        sound1 = nullptr;
        sound2 = nullptr;
        hazard = nullptr;
        data.soundLevel = kSoundLevelNormal;
    }
    ~BGSImpactData() override;

    static constexpr std::uint32_t kSoundLevelNormal = 1;

    IMPACT_DATA_DATA data;            // 48
    BGSTextureSet* decalTextureSet;   // 60
    BGSTextureSet* decalTextureSet2;  // 68
    BGSSoundDescriptorForm* sound1;   // 70
    BGSSoundDescriptorForm* sound2;   // 78
    BGSHazard* hazard;                // 80
    DecalData dData;                  // 88
    std::uint32_t unkAC;              // AC
};
static_assert(offsetof(BGSImpactData, data) == 0x48, "BGSImpactData::data offset");
static_assert(offsetof(BGSImpactData, decalTextureSet) == 0x60, "BGSImpactData::decalTextureSet offset");
static_assert(offsetof(BGSImpactData, hazard) == 0x80, "BGSImpactData::hazard offset");
static_assert(offsetof(BGSImpactData, dData) == 0x88, "BGSImpactData::dData offset");
static_assert(sizeof(BGSImpactData) == 0xB0, "BGSImpactData size");

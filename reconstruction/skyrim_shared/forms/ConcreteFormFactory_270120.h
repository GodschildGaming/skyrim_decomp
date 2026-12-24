// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// TESGrass: EXE_RTTI; the product named by the factory's type descriptor
// TESGrass::data, GRASS_DATA, density, minSlopeDegrees, maxSlopeDegrees, distanceFromWaterLevel, underwater, positionRange, heightRange, colorRange, wavePeriod, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGrass::TESGrass: GUESS(low); the inlined constructor
// GRASS_DATA::unk03, GRASS_DATA::unk06, GRASS_DATA::unk1D, GRASS_DATA::unk1E: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class TESGrass : public TESBoundObject, public TESModel
{
public:
    struct GRASS_DATA
    {
        std::int8_t density;                   // 00
        std::int8_t minSlopeDegrees;           // 01
        std::int8_t maxSlopeDegrees;           // 02
        std::uint8_t unk03;                    // 03
        std::uint16_t distanceFromWaterLevel;  // 04
        std::uint16_t unk06;                   // 06
        std::uint32_t underwater;              // 08
        float positionRange;                   // 0C
        float heightRange;                     // 10
        float colorRange;                      // 14
        float wavePeriod;                      // 18
        std::uint8_t flags;                    // 1C
        std::uint8_t unk1D;                    // 1D
        std::uint16_t unk1E;                   // 1E
    };

    // Records the form type and starts with the default density, slope limits, ranges and wave period.
    TESGrass()
    {
        formType = FormType::Grass;
        data.density = 30;
        data.minSlopeDegrees = 0;
        data.maxSlopeDegrees = 90;
        data.distanceFromWaterLevel = 0;
        data.underwater = 0;
        data.positionRange = 32.0f;
        data.heightRange = 0.2f;
        data.colorRange = 0.5f;
        data.wavePeriod = 10.0f;
        data.flags = 0;
    }
    ~TESGrass() override;

    GRASS_DATA data;  // 58
};
static_assert(sizeof(TESGrass::GRASS_DATA) == 0x20, "GRASS_DATA size");
static_assert(offsetof(TESGrass::GRASS_DATA, distanceFromWaterLevel) == 0x4, "GRASS_DATA::distanceFromWaterLevel offset");
static_assert(offsetof(TESGrass::GRASS_DATA, positionRange) == 0xC, "GRASS_DATA::positionRange offset");
static_assert(offsetof(TESGrass::GRASS_DATA, flags) == 0x1C, "GRASS_DATA::flags offset");
static_assert(offsetof(TESGrass, data) == 0x58, "TESGrass::data offset");
static_assert(sizeof(TESGrass) == 0x78, "the allocation size the creator requests");

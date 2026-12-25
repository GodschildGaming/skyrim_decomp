// Source exposure: mixed (community headers; setting names stored in the executable; the pinned image listing).
// Code origin: 0x28c1c0 adapted from the merged twin skyrim_shared/forms/TESObjectWEAP_28bf20.cpp; 0x28c140 original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESObjectWEAP::RangedData, TESObjectWEAP::RangedData::numProjectiles, TESObjectWEAP::rangedData, TESObjectWEAP::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_TYPE, kHandToHandMelee, kOneHandSword, kOneHandDagger, kOneHandAxe, kOneHandMace, kTwoHandSword, kTwoHandAxe, kBow, kStaff, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fStaggerDaggerAR, fStagger1WeapAR, fStagger2WeapAR, fStaggerBowAR: OBSERVED; the names the four settings carry in the executable, each variable is the setting's value
// TESObjectWEAP::GetStaggerRating28c140, TESObjectWEAP::SetRangedValue28c1c0, TESObjectWEAP::RangedData::unk14, g_defaultRangedValue31a56a4: GUESS(low); NG declares the member at 0x14 as the rumble pattern, an enumeration, but the setter here stores a float in it
// TESObjectWEAP::RangedData::unk00, TESObjectWEAP::RangedData::unk19, TESObjectWEAP::unk000, TESObjectWEAP::unk170, TESObjectWEAP::unk19E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

enum class WEAPON_TYPE : std::int8_t
{
    kHandToHandMelee = 0,
    kOneHandSword = 1,
    kOneHandDagger = 2,
    kOneHandAxe = 3,
    kOneHandMace = 4,
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

extern float fStaggerDaggerAR;             // the value at 0x207b488
extern float fStagger1WeapAR;              // the value at 0x207b4a0
extern float fStagger2WeapAR;              // the value at 0x207b4b8
extern float fStaggerBowAR;                // the value at 0x207b4d0
extern float g_defaultRangedValue31a56a4;  // guess: the value a weapon without ranged data has

// The merged views of this class have no float at 0x14 of the ranged data.
class TESObjectWEAP
{
public:
    // The settings only some weapons have, in a block of their own.
    struct RangedData
    {
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        std::uint8_t unk00[0x14];     // 00
        float        unk14;           // 14
        std::int8_t  numProjectiles;  // 18
        std::uint8_t unk19[3];        // 19
    };
    static_assert(offsetof(RangedData, unk14) == 0x14, "RangedData::unk14 offset");
    static_assert(sizeof(RangedData) == 0x1C, "RangedData size");

    float GetStaggerRating28c140() const;        // compared: 0x28c140
    void  SetRangedValue28c1c0(float a_value);  // compared: 0x28c1c0

    std::uint8_t unk000[0x168];   // 000
    RangedData*  rangedData;      // 168
    std::uint8_t unk170[0x2D];    // 170
    WEAPON_TYPE  animationType;   // 19D
    std::uint8_t unk19E[0x82];    // 19E
};
static_assert(offsetof(TESObjectWEAP, rangedData) == 0x168, "TESObjectWEAP::rangedData offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");

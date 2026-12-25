// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; the public Fallout 3 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_a_o2.cpp:693
// BGSHazard, BGSHazardData, limit, radius, lifetime, imageSpaceRadius, targetInterval, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// kInheritDuration, kInheritRadius: CRASHLOGGER_PDB(59818@2026.10.24); masks there, turned into bit numbers here
// Function261fb0: GUESS(low) STANDIN; named as in the merged unit that holds it
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// HazardStrength, SetFromSpell7ecf20, hazard, unk08, magnitude: GUESS(low) STANDIN
// Adapted bodies: TestBit is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117
#pragma once

#include "skyrim/magic/MagicItem_5bc180.h"

// The settings of a hazard's base form.
struct BGSHazardData
{
    // Bit numbers of flags.
    enum
    {
        kInheritDuration = 1,
        kInheritRadius = 3
    };

    std::uint32_t limit;             // 00
    float         radius;            // 04
    float         lifetime;          // 08
    float         imageSpaceRadius;  // 0C
    float         targetInterval;    // 10
    std::uint32_t flags;             // 14
};

class BGSHazard
{
public:
    BGSHazardData* Function261fb0() const;  // callee at 0x261fb0
};

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// What a new hazard is made from and how long, wide and strong it becomes.
class HazardStrength
{
public:
    void SetFromSpell7ecf20(MagicItem* a_spell, EffectSetting* a_effect, bool a_usePower, float a_power);

    BGSHazard*   hazard;       // 00
    std::uint8_t unk08[0x38];  // 08
    float        lifetime;     // 40
    float        radius;       // 44
    float        magnitude;    // 48
};
static_assert(offsetof(HazardStrength, lifetime) == 0x40, "lifetime offset");

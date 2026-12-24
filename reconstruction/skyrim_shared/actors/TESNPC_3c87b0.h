// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESNPC_3c87b0, GetTintValue3c87b0, race, tintLayers, a_index, unk000, unk010, unk160: GUESS(low); both members are at offsets that TESNPC has
// TintLayer_3c87b0, color, index, preset, percent, LayerArray_3c87b0, entries, capacity, size: GUESS(low)
// TESRace_3c87b0, FindDefaultTint, DefaultTint_3c87b0, GetValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One tint of a face.
struct TintLayer_3c87b0
{
    std::uint32_t color;    // 00
    std::int16_t  index;    // 04
    std::int16_t  preset;   // 06
    std::int8_t   percent;  // 08
};

// An engine array of tints.
struct LayerArray_3c87b0
{
    TintLayer_3c87b0** entries;   // 00
    std::uint64_t      capacity;  // 08
    std::uint32_t      size;      // 10
};

// A tint the race sets. No data members: partial view of DefaultTint_3c87b0.
class DefaultTint_3c87b0
{
public:
    float GetValue();  // callee at 0x3CC660
};

// No data members: partial view of TESRace_3c87b0.
class TESRace_3c87b0
{
public:
    DefaultTint_3c87b0* FindDefaultTint(std::uint16_t a_index);  // callee at 0x3E8380
};

// Partial view of TESNPC_3c87b0: the race and the tints of the face.
class TESNPC_3c87b0
{
public:
    float GetTintValue3c87b0(std::int16_t a_index);

    std::uint64_t      unk000[2];   // 000
    std::uint64_t      unk010[41];  // 010
    TESRace_3c87b0*    race;        // 158
    std::uint64_t      unk160[32];  // 160
    LayerArray_3c87b0* tintLayers;  // 260
};
static_assert(offsetof(TESNPC_3c87b0, race) == 0x158, "race offset");
static_assert(offsetof(TESNPC_3c87b0, tintLayers) == 0x260, "tintLayers offset");

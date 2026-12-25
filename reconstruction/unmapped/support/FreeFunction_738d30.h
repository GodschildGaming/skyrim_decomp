// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function738d30, Obj_738d30, Entry_738d30, gSlotMap_3244620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_738d30
{
    float value00;
    std::uint32_t unk04;
};
static_assert(sizeof(Entry_738d30) == 0x08, "Entry_738d30 size");

struct Obj_738d30
{
    std::uint8_t unk00[0x48];
    const Entry_738d30* entries48;
};
static_assert(offsetof(Obj_738d30, entries48) == 0x48, "Obj_738d30::entries48 offset");

extern const std::int32_t gSlotMap_3244620[];

float Function738d30(const Obj_738d30* a_obj, std::int32_t a_index);  // compared: 0x738d30

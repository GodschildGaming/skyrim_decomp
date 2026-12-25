// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1072140, Entry1072140, Obj1072140, ptr00, entries240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1072140
{
    void* ptr00;
    std::uint8_t unk08[0x38];
};
static_assert(sizeof(Entry1072140) == 0x40, "Entry1072140 size");

struct Obj1072140
{
    std::uint8_t unk00[0x240];
    Entry1072140 entries240[1];
};
static_assert(offsetof(Obj1072140, entries240) == 0x240, "Obj1072140::entries240 offset");

void Function1072140(Obj1072140* a_obj, std::int32_t a_index, void* a_value);

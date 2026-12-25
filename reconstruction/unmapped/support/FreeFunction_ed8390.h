// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned8390, Entry_ed8390, Obj_ed8390, items20, count28, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_ed8390
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Entry_ed8390) == 0x20, "Entry_ed8390 size");

struct Obj_ed8390
{
    std::uint8_t unk00[0x20];
    Entry_ed8390* items20;
    std::uint32_t count28;
};
static_assert(offsetof(Obj_ed8390, items20) == 0x20, "items20 offset");
static_assert(offsetof(Obj_ed8390, count28) == 0x28, "count28 offset");

Entry_ed8390* Functioned8390(const Obj_ed8390* a_obj, std::uint32_t a_index);  // compared: 0xed8390

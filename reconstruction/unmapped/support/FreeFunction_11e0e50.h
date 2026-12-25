// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11e0e50, Function11fe170, Entry_11e0e50, Obj_11e0e50, entries28, a_obj, a_index, a_entry, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_11e0e50
{
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Entry_11e0e50) == 0x10, "Entry_11e0e50 size");

struct Obj_11e0e50
{
    std::uint8_t unk00[0x28];
    Entry_11e0e50* entries28;
};
static_assert(offsetof(Obj_11e0e50, entries28) == 0x28, "entries28 offset");

void Function11fe170(Entry_11e0e50* a_entry, std::uint32_t a_flag);
void Function11e0e50(const Obj_11e0e50* a_obj, std::uint16_t a_index);  // compared: 0x11e0e50

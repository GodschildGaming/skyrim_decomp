// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cdaf0, Functioncc96a0, Entry_5cdaf0, Owner_5cdaf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_5cdaf0 {
    std::uint32_t words[3];
};
static_assert(sizeof(Entry_5cdaf0) == 12, "Entry_5cdaf0 size");

struct Owner_5cdaf0 {
    std::uint8_t unk00[0x08];
    Entry_5cdaf0* items08;
};
static_assert(offsetof(Owner_5cdaf0, items08) == 0x08, "Owner_5cdaf0::items08 offset");

void Functioncc96a0(Entry_5cdaf0* a_entry);
void Function5cdaf0(const Owner_5cdaf0* a_owner, std::uint32_t a_index);

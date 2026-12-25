// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1392f00, Function1392f00, entries, unk00, a_entry: GUESS(low) STANDIN; the owner is unknown and only what the code uses is declared
// Entry1392f00, owned, unk08, Entries139c5a0, Function139c5a0: GUESS(low) STANDIN; an entry and the list that presumably takes it over
// Owned141d3d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include "Owner141d3d0_141d3d0.h"

// Two unknown values and an object with the function that frees it.
struct Entry1392f00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Owned141d3d0  owned;  // 10
};
static_assert(offsetof(Entry1392f00, owned) == 0x10, "Entry1392f00::owned offset");
static_assert(sizeof(Entry1392f00) == 0x20, "Entry1392f00 size");

// A list of entries; its layout is not declared here.
class Entries139c5a0
{
public:
    void Function139c5a0(Entry1392f00& a_entry);  // presumably appends the entry and leaves a_entry empty
};

class Owner1392f00
{
public:
    void Function1392f00(Entry1392f00 a_entry);  // compared: 0x1392f00

    std::uint64_t  unk00[2];  // 00
    Entries139c5a0 entries;   // 10
};
static_assert(offsetof(Owner1392f00, entries) == 0x10, "Owner1392f00::entries offset");

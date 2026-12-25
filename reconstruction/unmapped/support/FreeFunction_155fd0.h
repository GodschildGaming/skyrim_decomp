// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155fd0, Item155fd0, Holder155fd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item155fd0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Item155fd0, kind1A) == 0x1A, "offset");

struct Holder155fd0
{
    Item155fd0* item00;
    std::uint32_t value08;
};
static_assert(offsetof(Holder155fd0, value08) == 0x08, "offset");

void Function155fd0(Holder155fd0* holder, Item155fd0* nextItem);  // compared: 0x155fd0

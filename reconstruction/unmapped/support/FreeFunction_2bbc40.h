// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bbc40, Obj2bbc40, flags40, ptr68, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2bbc40
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
    std::uint8_t unk41[0x27];
    void* ptr68;
};

static_assert(offsetof(Obj2bbc40, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj2bbc40, ptr68) == 0x68, "ptr68 offset");

void* Function2bbc40(const Obj2bbc40* a_obj);  // compared: 0x2bbc40

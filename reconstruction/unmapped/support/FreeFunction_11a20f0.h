// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a20f0, Obj11a20f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11a20f0
{
    std::uint8_t unk00[0x408];  // 0x000
    std::uint8_t flag408;       // 0x408
};
static_assert(offsetof(Obj11a20f0, flag408) == 0x408, "flag408 offset");

std::uint8_t Function11a20f0(const Obj11a20f0* a_obj);  // compared: 0x11a20f0

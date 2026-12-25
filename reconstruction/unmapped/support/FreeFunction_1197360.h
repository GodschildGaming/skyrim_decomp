// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1197360, Functiona97380, Obj1197360, sub158: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1197360
{
    std::uint8_t unk00[0x158];
    std::uint8_t sub158[0x08];
};
static_assert(offsetof(Obj1197360, sub158) == 0x158, "Obj1197360::sub158 offset");

std::int32_t Functiona97380(void* a_sub);
std::int32_t Function1197360(Obj1197360* a_obj);

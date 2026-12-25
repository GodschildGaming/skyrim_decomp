// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d25c0, Obj_1d25c0, field00, field04, field08, field10, field18, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1d25c0
{
    std::uint32_t field00;
    std::uint16_t field04;
    std::uint64_t field08;
    std::uint32_t field10;
    std::uint64_t field18;
};
static_assert(offsetof(Obj_1d25c0, field00) == 0x00, "field00 offset");
static_assert(offsetof(Obj_1d25c0, field04) == 0x04, "field04 offset");
static_assert(offsetof(Obj_1d25c0, field08) == 0x08, "field08 offset");
static_assert(offsetof(Obj_1d25c0, field10) == 0x10, "field10 offset");
static_assert(offsetof(Obj_1d25c0, field18) == 0x18, "field18 offset");

Obj_1d25c0* Function1d25c0(Obj_1d25c0* a_obj);  // compared: 0x1d25c0

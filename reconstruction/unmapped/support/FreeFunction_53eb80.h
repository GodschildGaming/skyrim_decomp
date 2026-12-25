// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53eb80, Obj_53eb80, field00, field08, field10, field18, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_53eb80
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
};
static_assert(sizeof(Obj_53eb80) == 0x20, "Obj_53eb80 size");
static_assert(offsetof(Obj_53eb80, field00) == 0x00, "field00 offset");
static_assert(offsetof(Obj_53eb80, field08) == 0x08, "field08 offset");
static_assert(offsetof(Obj_53eb80, field10) == 0x10, "field10 offset");
static_assert(offsetof(Obj_53eb80, field18) == 0x18, "field18 offset");

Obj_53eb80* Function53eb80(Obj_53eb80* a_obj);  // compared: 0x53eb80

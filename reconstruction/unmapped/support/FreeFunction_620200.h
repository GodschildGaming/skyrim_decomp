// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function620200, Obj_620200, field00, field04, field08, value0C, a_obj, a_valuePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_620200
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t value0C;
};
static_assert(offsetof(Obj_620200, field00) == 0x00, "field00 offset");
static_assert(offsetof(Obj_620200, field04) == 0x04, "field04 offset");
static_assert(offsetof(Obj_620200, field08) == 0x08, "field08 offset");
static_assert(offsetof(Obj_620200, value0C) == 0x0C, "value0C offset");

void Function620200(Obj_620200* a_obj, const std::uint32_t* a_valuePtr);  // compared: 0x620200

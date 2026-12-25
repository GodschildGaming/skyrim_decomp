// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function143460, Obj143460, ptr00, field08, field0c, a_obj, a_ptr, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj143460
{
    void* ptr00;
    std::uint32_t field08;
    std::uint32_t field0c;
};

static_assert(offsetof(Obj143460, ptr00) == 0x0, "ptr00 offset");
static_assert(offsetof(Obj143460, field08) == 0x8, "field08 offset");
static_assert(offsetof(Obj143460, field0c) == 0xC, "field0c offset");

Obj143460* Function143460(Obj143460* a_obj, void* a_ptr, std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x143460

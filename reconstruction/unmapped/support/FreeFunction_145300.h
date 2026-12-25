// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function145300, Obj145300, value00, a_obj, a_out, a_delta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj145300
{
    std::uint64_t value00;
};

static_assert(offsetof(Obj145300, value00) == 0x0, "value00 offset");

std::uint64_t* Function145300(const Obj145300* a_obj, std::uint64_t* a_out, std::uint64_t a_delta);  // compared: 0x145300

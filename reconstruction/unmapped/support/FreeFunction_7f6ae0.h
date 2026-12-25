// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f6ae0, Box7f6ae0, value00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Box7f6ae0
{
    std::uint32_t value00;
};
static_assert(offsetof(Box7f6ae0, value00) == 0x00, "Box7f6ae0::value00 offset");

Box7f6ae0* Function7f6ae0(Box7f6ae0* a_out, const std::uint32_t* a_src);

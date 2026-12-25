// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14250a0, Elem_14250a0, a_base, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_14250a0
{
    std::uint8_t unk00[0x438];
};
static_assert(sizeof(Elem_14250a0) == 0x438, "Elem_14250a0 size");

Elem_14250a0* Function14250a0(Elem_14250a0* a_base, std::int32_t a_index);  // compared: 0x14250a0

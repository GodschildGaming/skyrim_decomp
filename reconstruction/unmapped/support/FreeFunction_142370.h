// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142370, Elem142370, a_begin, a_end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem142370
{
    std::uint8_t unk00[0x170];  // 00
};
static_assert(sizeof(Elem142370) == 0x170, "Elem142370 size");

std::ptrdiff_t Function142370(const Elem142370* a_begin, const Elem142370* a_end);  // compared: 0x142370

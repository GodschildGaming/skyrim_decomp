// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10f170, Buf_10f170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buf_10f170
{
    std::uint8_t unk00[0x18];  // 00
    std::size_t cap18;         // 18
};
static_assert(offsetof(Buf_10f170, cap18) == 0x18, "Buf_10f170::cap18 offset");

std::size_t Function10f170(const Buf_10f170* a_buf, std::size_t a_newSize);  // compared: 0x10f170

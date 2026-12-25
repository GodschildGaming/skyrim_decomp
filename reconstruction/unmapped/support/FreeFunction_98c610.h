// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98c610, Array98c610, data00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array98c610
{
    std::uint32_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Array98c610, data00) == 0x00, "Array98c610::data00 offset");
static_assert(offsetof(Array98c610, count10) == 0x10, "Array98c610::count10 offset");

std::uint32_t** Function98c610(const Array98c610* a_arr, std::uint32_t** a_out);

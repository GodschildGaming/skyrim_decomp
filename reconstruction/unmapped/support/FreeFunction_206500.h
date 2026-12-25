// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function206500, Array206500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array206500
{
    std::uint8_t unk00[0x08];
    void** data08;
    std::uint8_t unk10[0x08];
    std::uint32_t count18;
};
static_assert(offsetof(Array206500, data08) == 0x08, "offset");
static_assert(offsetof(Array206500, count18) == 0x18, "offset");

void*** Function206500(const Array206500* arr, void*** outEnd);  // compared: 0x206500

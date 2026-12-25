// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf12990, ArrayF12990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayF12990 {
    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint8_t unk1C[0x4];
    const std::uint32_t* items20;
};
static_assert(offsetof(ArrayF12990, count18) == 0x18, "");
static_assert(offsetof(ArrayF12990, items20) == 0x20, "");

std::uint32_t Functionf12990(const ArrayF12990* a_array, std::uint32_t a_index);  // compared: 0xf12990

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function213d50, Obj213d50, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj213d50
{
    std::uint8_t unk00[0x8];      // 00
    std::uint32_t values08[0x10]; // 08
};
static_assert(offsetof(Obj213d50, values08) == 0x8, "values08 offset");

std::uint32_t Function213d50(const Obj213d50* a_obj, std::int32_t a_index);  // compared: 0x213d50

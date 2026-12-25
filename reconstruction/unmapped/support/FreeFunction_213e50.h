// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function213e50, Obj213e50, values08, a_obj, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj213e50
{
    std::uint8_t unk00[0x8];
    std::uint32_t values08[16];
};

static_assert(offsetof(Obj213e50, values08) == 0x8, "values08 offset");

void Function213e50(Obj213e50* a_obj, std::int32_t a_index, std::uint32_t a_value);  // compared: 0x213e50

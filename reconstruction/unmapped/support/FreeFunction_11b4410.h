// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b4410, Helper11B2690, g_limit11b4410, Obj11b4410, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11b4410
{
    std::uint8_t unk00[0x44];  // 00
    std::int32_t value44;      // 44
};
static_assert(offsetof(Obj11b4410, value44) == 0x44, "value44 offset");

extern const std::int32_t g_limit11b4410;
void Helper11B2690(Obj11b4410* a_obj, std::int32_t a_value);

void Function11b4410(Obj11b4410* a_obj);  // compared: 0x11b4410

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b7170, SetValue, a_value, unk08, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj7b7170
{
public:
    void SetValue(const std::uint32_t& a_value);  // compared: 0x7b7170

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Obj7b7170, unk08) == 0x08, "value offset");

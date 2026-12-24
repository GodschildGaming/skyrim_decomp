// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj345820, SetValue, a_value, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj345820
{
public:
    void SetValue(const std::uint32_t& a_value);  // compared: 0x345820

    std::uint32_t unk00;  // 00
};
static_assert(offsetof(Obj345820, unk00) == 0x00, "value offset");

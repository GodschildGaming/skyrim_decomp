// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6b8b10, SetValue, a_value, unk18, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj6b8b10
{
public:
    void SetValue(const std::uint32_t& a_value);  // compared: 0x6b8b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Obj6b8b10, unk18) == 0x18, "value offset");

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5288f0, Source5288f0, CopyValue, a_source, unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the object the value is read from.
struct Source5288f0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Source5288f0, unk08) == 0x8, "source value offset");

// A partial view of the class that owns the function.
class Obj5288f0
{
public:
    void CopyValue(const Source5288f0& a_source);  // compared: 0x5288f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(Obj5288f0, unk20) == 0x20, "value offset");

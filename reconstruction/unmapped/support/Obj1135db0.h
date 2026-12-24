// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1178f90 (reconstruction/leaves/IndexedAccess.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1178f90 (reconstruction/leaves/IndexedAccess.cpp)
// Obj1135db0, Function1135db0, a_index, unk00, unk10: GUESS(low) STANDIN; the owner class is not identified
// The length of unk10: GUESS(low); the neighbouring accessors index words from 10 and from 20, which leaves room for four
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj1135db0
{
public:
    std::uint32_t Function1135db0(std::int32_t a_index) const;  // compared: 0x1135db0

    std::uint32_t unk00[4];  // 00
    std::uint32_t unk10[4];  // 10
};
static_assert(offsetof(Obj1135db0, unk10) == 0x10, "unk10 offset");

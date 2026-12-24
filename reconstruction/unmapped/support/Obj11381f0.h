// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x117a110 (reconstruction/leaves/IndexedAccess.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x117a110 (reconstruction/leaves/IndexedAccess.cpp)
// Obj11381f0, Function11381f0, a_index, a_value, unk00, unk20: GUESS(low) STANDIN; the owner class is not identified
// The length of unk20: GUESS(low); the neighbouring accessors index words from 10 and from 20, which leaves room for four
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj11381f0
{
public:
    void Function11381f0(std::int32_t a_index, std::uint32_t a_value);  // compared: 0x11381f0

    std::uint32_t unk00[8];  // 00
    std::uint32_t unk20[4];  // 20
};
static_assert(offsetof(Obj11381f0, unk20) == 0x20, "unk20 offset");

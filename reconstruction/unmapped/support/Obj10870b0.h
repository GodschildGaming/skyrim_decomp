// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xf93560 (reconstruction/unmapped/wrappers/FreeFunction_f93560.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xf93560 (reconstruction/unmapped/wrappers/FreeFunction_f93560.cpp)
// Obj10870b0, unk00, unk08, unk10: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that is constructed.
class Obj10870b0
{
public:
    Obj10870b0();  // compared: 0x10870b0

    std::uint64_t unk00;  // 00, not set by the constructor
    void* unk08;          // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Obj10870b0, unk10) == 0x10, "unk10 offset");

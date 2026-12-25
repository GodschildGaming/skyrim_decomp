// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1199d40, Obj1199d40, a_obj, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1199d40
{
    std::uint8_t unk00[0x138];  // 000
    void* ptr138;               // 138
    std::uint8_t unk140[0x14];  // 140
    std::uint32_t flags154;     // 154
};
static_assert(offsetof(Obj1199d40, ptr138) == 0x138, "ptr138 offset");
static_assert(offsetof(Obj1199d40, flags154) == 0x154, "flags154 offset");

void Function1199d40(Obj1199d40* a_obj, void* a_ptr);  // compared: 0x1199d40

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x115e470 (bshavok/hkVertexFormat_115e470); the class and the offset of the member differ, and none of its names are used.
// SPDX-License-Identifier: CC0-1.0
// Obj1130f30, unk00, unk18: GUESS(low) STANDIN; the owner is unknown, and that this is a constructor is a guess from the returned object
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1130f30
{
public:
    Obj1130f30();  // compared: 0x1130f30

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Obj1130f30, unk18) == 0x18, "Obj1130f30::unk18 offset");

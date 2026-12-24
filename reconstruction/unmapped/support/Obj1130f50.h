// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x115e470 (bshavok/hkVertexFormat_115e470); the class and the offset of the member differ, and none of its names are used.
// SPDX-License-Identifier: CC0-1.0
// Obj1130f50, unk00, unk28: GUESS(low) STANDIN; the owner is unknown, and that this is a constructor is a guess from the returned object
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1130f50
{
public:
    Obj1130f50();  // compared: 0x1130f50

    std::uint8_t unk00[0x28];  // 00
    std::uint32_t unk28;  // 28
};
static_assert(offsetof(Obj1130f50, unk28) == 0x28, "Obj1130f50::unk28 offset");

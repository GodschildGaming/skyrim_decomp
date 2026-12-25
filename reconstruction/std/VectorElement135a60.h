// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement135a60, unk00: STANDIN GUESS(low); only the size of the element is known
#pragma once

#include <cstdint>
#include <vector>

// The element type is not known; its size is the vector's stride in the image.
struct VectorElement135a60
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(VectorElement135a60) == 0x4, "VectorElement135a60 size");

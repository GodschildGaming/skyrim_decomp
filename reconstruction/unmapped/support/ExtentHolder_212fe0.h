// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtentHolder_212fe0, Vector_212fe0, SetExtent, a_extent, x, y, z, unk00, extent, MakePositive, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector_212fe0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Keeps the extent of something flat.
class ExtentHolder_212fe0
{
public:
    void SetExtent(Vector_212fe0& a_extent);

    std::uint8_t  unk00[0x0C];  // 00
    Vector_212fe0 extent;       // 0C
};
static_assert(offsetof(ExtentHolder_212fe0, extent) == 0x0C, "extent offset");

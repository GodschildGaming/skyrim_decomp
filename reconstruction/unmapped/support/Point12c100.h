// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point12c100, operator-=, operator=, operator+=, unk00, unk04, a_other, otherX, otherY: GUESS(low) STANDIN; a pair of floats used as a point, original owner is unknown
#pragma once

#include <cstddef>

class Point12c100
{
public:
    Point12c100& operator-=(const Point12c100& a_other);  // compared: 0x12c100
    Point12c100& operator=(const Point12c100& a_other);   // compared: 0x12c130
    Point12c100& operator+=(const Point12c100& a_other);  // compared: 0x12c700

    float unk00;  // 00
    float unk04;  // 04
};
static_assert(offsetof(Point12c100, unk04) == 0x4, "Point12c100::unk04 offset");
static_assert(sizeof(Point12c100) == 0x8, "Point12c100 size");

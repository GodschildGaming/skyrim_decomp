// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatPair_259300, IsNear_259300, x, y, a_first, a_second, a_tolerance, a_other: GUESS(low)
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

// Two numbers that count as equal when they are close enough.
template <int Use>
class FloatPair_259300
{
public:
    bool operator==(const FloatPair_259300& a_other) const;
    bool operator!=(const FloatPair_259300& a_other) const;

    float x;  // 00
    float y;  // 04
};

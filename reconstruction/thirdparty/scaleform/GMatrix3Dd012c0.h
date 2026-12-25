// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_5_o2.cpp:2486
// GMatrix3Dd012c0, IsFiniteValued012c0, IsValid, M: GUESS(low) STANDIN
#pragma once

#include <cfloat>

// Whether a value lies in the range of finite numbers; a value that is not a number fails both comparisons.
inline bool IsFiniteValued012c0(float a_value)
{
    return a_value >= -FLT_MAX && a_value <= FLT_MAX;
}

// A matrix of four rows with four values each.
class GMatrix3Dd012c0
{
public:
    bool IsValid() const;

    float M[4][4];  // 00
};

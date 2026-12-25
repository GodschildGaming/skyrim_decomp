// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:882
// 0xe33260 LineBuffere33260::GetMinLineHeight
// CI hash: 0xe33260 ?GetMinLineHeight@LineBuffere33260@@QEBAHXZ
// Adapted bodies: GetMinLineHeight, Minimum, IsCompact, GetHeight, GetSize, IsFinished and operator-> follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LineBuffere33260.h"

#include <climits>

namespace
{
// The smaller of two values.
template <class T>
inline T Minimum(T a_candidate, const T& a_current)
{
    if (a_candidate < a_current)
    {
        return a_candidate;
    }
    return a_current;
}
}

// Returns the smallest line height, or zero without lines.
int LineBuffere33260::GetMinLineHeight() const
{
    if (GetSize() == 0)
    {
        return 0;
    }
    int minHeight = INT_MAX;
    Iterator line(this);
    while (!line.IsFinished())
    {
        int height = line->GetHeight();
        ++line;
        minHeight = Minimum(height, minHeight);
    }
    return minHeight;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1597df0, SwapBytes_1597df0: GUESS(low)
#pragma once

inline void SwapBytes_1597df0(unsigned char& left, unsigned char& right)
{
    const auto saved = left;
    left = right;
    right = saved;
}

void Function1597df0(unsigned char* data);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff0e70 Functionff0e70
// Adapted bodies: none.
#include "FreeFunction_ff0e70.h"

// Select a shared slot for one, two or four and use the default slot otherwise.
std::uint64_t* Functionff0e70(unsigned selector)
{
    switch (selector) {
    case 1:
        return &g_one_ff0e70;
    case 2:
        return &g_two_ff0e70;
    case 4:
        return &g_four_ff0e70;
    default:
        return &g_default_ff0e70;
    }
}

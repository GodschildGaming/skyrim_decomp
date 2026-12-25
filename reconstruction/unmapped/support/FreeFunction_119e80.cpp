// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119e80 Function119e80
// Adapted bodies: none
#include "FreeFunction_119e80.h"

// Returns (hi0C + lo04) * g_half_119e80.
float Function119e80(const Range_119e80* a_range)
{
    return (a_range->hi0C + a_range->lo04) * g_half_119e80;
}

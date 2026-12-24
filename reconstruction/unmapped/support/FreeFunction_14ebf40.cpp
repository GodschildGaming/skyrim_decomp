// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14ebf40 Function14ebf40
// Adapted bodies: none.
#include "FreeFunction_14ebf40.h"

// Cache the selected value and its square.
void Function14ebf40()
{
    const float value = g_useAlternate14ebf40 ? g_alternate14ebf40 : g_default14ebf40;
    g_value14ebf40 = value;
    g_squared14ebf40 = value * value;
}

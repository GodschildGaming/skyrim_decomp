// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1385440 Function1385440
// Adapted bodies: none.
#include "FreeFunction_1385440.h"

// Select the requested string variant or use the fallback for unknown groups.
const char* Function1385440(unsigned group, bool alternate)
{
    switch (group) {
    case 0:
        return alternate ? g_firstAlt1385440 : g_first1385440;
    case 1:
        return alternate ? g_secondAlt1385440 : g_second1385440;
    default:
        return g_fallback1385440;
    }
}

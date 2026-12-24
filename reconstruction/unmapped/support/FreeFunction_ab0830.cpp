// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab0830 Functionab0830
// Adapted bodies: none
#include "FreeFunction_ab0830.h"

// guess: returns the name of a block kind, or a fixed text for any other value.
const char* Functionab0830(std::int32_t a_kind)
{
    switch (a_kind) {
    case 0:
        return g_text19bf200;
    case 1:
        return g_text19bf208;
    case 2:
        return g_text19bf210;
    case 3:
        return g_text19bf218;
    case 4:
        return g_text19bf220;
    default:
        return g_text19bf228;
    }
}

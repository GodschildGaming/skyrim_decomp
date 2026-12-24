// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9bcb0 Functione9bcb0
// Adapted bodies: none.
#include "FreeFunction_e9bcb0.h"

// Search the active pages backwards for a point with the requested ID and coordinates.
int Functione9bcb0(const Pointse9bcb0* points, unsigned id, float x, float y)
{
    for (unsigned end = points->count; end > points->first; --end) {
        const std::size_t index = end - 1;
        const auto& point = points->pages[index >> 8][index & 255];
        if ((point.flags & 0xffffff) == id && point.x == x && point.y == y)
            return end - 1;
    }
    return -1;
}

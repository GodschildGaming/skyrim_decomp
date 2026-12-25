// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe62d40 Functione62d40
// Adapted bodies: none.
#include "FreeFunction_e62d40.h"

// Expand the supplied bounds to include every point in the paged range.
void Functione62d40(const Rangee62d40* range, float* minX, float* minY, float* maxX, float* maxY)
{
    for (unsigned i = 0; i < range->count; ++i) {
        const std::size_t index = range->start + i;
        const auto& point = range->storage->pages[index >> 8][index & 255];
        if (point.x < *minX)
            *minX = point.x;
        if (point.y < *minY)
            *minY = point.y;
        if (point.x > *maxX)
            *maxX = point.x;
        if (point.y > *maxY)
            *maxY = point.y;
    }
}

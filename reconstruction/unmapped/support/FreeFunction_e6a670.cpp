// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6a670 Functione6a670
// Adapted bodies: none.
#include "FreeFunction_e6a670.h"

// Compute image storage from block dimensions or the row stride.
extern "C" unsigned Functione6a670(unsigned format, unsigned width, unsigned height)
{
    if (format == 10)
        return Blocks_e6a670(width) * Blocks_e6a670(height) * 8;
    if (format - 11 <= 1)
        return Blocks_e6a670(width) * Blocks_e6a670(height) * 16;

    unsigned stride;
    switch (format) {
    case 1:
        stride = width * 4;
        break;
    case 2:
        stride = (width * 3 + 3) & ~3u;
        break;
    case 8:
    case 9:
    case 100:
        stride = width;
        break;
    default:
        stride = 0;
    }
    return stride * height;
}

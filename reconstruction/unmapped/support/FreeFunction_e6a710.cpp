// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6a710 Functione6a710
// CI hash: 0xe6a710 ?Functione6a710@@YAIII@Z
// Adapted bodies: none.
#include "FreeFunction_e6a710.h"

// Compute the row size for supported formats, aligning three-byte rows to four bytes.
unsigned Functione6a710(unsigned format, unsigned width)
{
    switch (format) {
    case 1:
        return 4 * width;
    case 2:
        return (3 * (width + 1)) & ~3u;
    case 8:
    case 9:
    case 100:
        return width;
    default:
        return 0;
    }
}

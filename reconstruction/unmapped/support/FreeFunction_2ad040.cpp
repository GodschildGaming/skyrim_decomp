// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2ad040 Function2ad040
// Adapted bodies: none.
#include "FreeFunction_2ad040.h"

// Read stored coordinates, falling back to the cell or the origin.
void Function2ad040(const Location2ad040* location, int* x, int* y)
{
    if (location->coordinates) {
        *x = location->coordinates->x;
        *y = location->coordinates->y;
    } else if (location->cell) {
        ReadCell2ad040(location->cell, x, y);
    } else {
        *x = *y = 0;
    }
}

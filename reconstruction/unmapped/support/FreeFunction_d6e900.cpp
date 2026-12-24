// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6e900 Functiond6e900
// Adapted bodies: none.
#include "FreeFunction_d6e900.h"

// Forward the transfer parameters for the four supported modes.
void Functiond6e900(void* context, void* source, void* destination, void* options, void* data,
                   unsigned width, unsigned height, unsigned stride, int mode)
{
    switch (mode) {
    case 0:
        Dispatchd6e900(context, source, destination, options, data, width, height, stride, 0);
        break;
    case 1:
        Dispatchd6e900(context, source, destination, options, data, width, height, stride, 1);
        break;
    case 2:
        Dispatchd6e900(context, source, destination, options, data, width, height, stride, 2);
        break;
    case 3:
        Dispatchd6e900(context, source, destination, options, data, width, height, stride, 3);
        break;
    }
}

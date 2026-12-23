// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaaad0 Functioneaaad0
// CI hash: 0xeaaad0 ?Functioneaaad0@@YAHPEAUStreameaaad0@@HH@Z
// Adapted bodies: none.
#include "FreeFunction_eaaad0.h"

// Skip redundant absolute seeks and return the new position or an error.
int Functioneaaad0(Streameaaad0* stream, int offset, int origin)
{
    int mode;
    switch (origin) {
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    case 0:
        mode = 0;
        break;
    default:
        mode = 0;
        break;
    }
    if ((mode || offset != stream->Positioneaaad0()) && Seekeaaad0(stream->handleeaaad0, offset, mode))
        return -1;
    return stream->Positioneaaad0();
}

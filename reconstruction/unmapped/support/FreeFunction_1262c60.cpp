// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1262c60 Function1262c60
// Adapted bodies: none.
#include "FreeFunction_1262c60.h"

// Destroy both buffers in reverse order when the pair exists.
extern "C" void Function1262c60(Pair1262c60* pair)
{
    if (pair)
        pair->~Pair1262c60();
}

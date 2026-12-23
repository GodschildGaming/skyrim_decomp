// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15b7ed0 Function15b7ed0
// CI hash: 0x15b7ed0 ?Function15b7ed0@@YAHPEAX00H@Z
// Adapted bodies: none.
#include "FreeFunction_15b7ed0.h"

// Pass along the first sample and whether the second sample increased.
int Function15b7ed0(void* context, void* first, void* second, int index)
{
    const int value = Sample15b7ed0(index);
    if (value < Sample15b7ed0(index)) {
        return Submit15b7ed0(context, first, second, index, value, 1);
    }
    return Submit15b7ed0(context, first, second, index, value, 0);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b6f80 Function11b6f80
// CI hash: 0x11b6f80 ?Function11b6f80@@YA_NPEBUSource_11b6f80@@PEAUResult_11b6f80@@@Z
// Adapted bodies: none.
#include "FreeFunction_11b6f80.h"

// Copy the object, index and coordinates only for a valid reference.
bool Function11b6f80(const Source_11b6f80* source, Result_11b6f80* result)
{
    if (!source->object || source->index == 0xffff) {
        return false;
    }

    result->object = source->object;
    result->index = source->index;
    result->x = source->x;
    result->y = source->y;
    result->z = source->z;
    return true;
}

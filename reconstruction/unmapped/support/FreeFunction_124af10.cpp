// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x124af10 Function124af10
// CI hash: 0x124af10 ?Function124af10@@YAPEAPEAUItem124af10@@PEAUArray124af10@@PEAPEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_124af10.h"

// Return the end of the active storage or a null pointer for an empty array.
Item124af10** Function124af10(Array124af10* array, Item124af10** result)
{
    const auto count = array->count;
    if (!count) {
        *result = nullptr;
        return result;
    }

    auto* first = array->mode < 0 ? array->local : array->external;
    *result = first + count;
    return result;
}

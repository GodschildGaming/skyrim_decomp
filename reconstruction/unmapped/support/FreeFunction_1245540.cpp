// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1245540 Function1245540
// Adapted bodies: none.
#include "FreeFunction_1245540.h"

// Return the end of the active storage, or null for an empty array.
Element1245540** Function1245540(Array1245540* array, Element1245540** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }
    Element1245540* data = array->capacity < 0 ? array->local : array->external;
    *result = data + array->count;
    return result;
}

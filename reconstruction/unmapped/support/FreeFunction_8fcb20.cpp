// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8fcb20 Function8fcb20
// Adapted bodies: none.
#include "FreeFunction_8fcb20.h"

// Return the end of the active storage, or null for an empty array.
Element8fcb20** Function8fcb20(Array8fcb20* array, Element8fcb20** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }
    Element8fcb20* data = array->capacity < 0 ? array->local : array->external;
    *result = data + array->count;
    return result;
}

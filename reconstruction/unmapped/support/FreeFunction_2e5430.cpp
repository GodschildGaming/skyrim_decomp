// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e5430 Function2e5430
// Adapted bodies: none
#include "FreeFunction_2e5430.h"

// Returns true when a_self is non-null, lacks flags 0x4020, and data40->kind1A equals 0x1C.
bool Function2e5430(const Owner2e5430* a_self)
{
    bool result = false;
    if (a_self != nullptr && (a_self->flags10 & 0x4020u) == 0) {
        if (a_self->data40->kind1A == 0x1Cu) {
            result = true;
        }
    }
    return result;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f42f0 Function12f42f0
// Adapted bodies: none.
#include "FreeFunction_12f42f0.h"

#include <new>

// Copy record fields and replace missing text with empty strings.
Record_12f42f0* Function12f42f0(void* dest, const Record_12f42f0* source)
{
    return new (dest) Record_12f42f0(*source);
}

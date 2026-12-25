// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd77ba0 Functiond77ba0
// Adapted bodies: none
#include "FreeFunction_d77ba0.h"

// Resolves entry->resolved as base->buffer offset by entry->offset.
void Functiond77ba0(Entryd77ba0* entry, const Based77ba0* base)
{
    // NOTE: original function does not check entry or base for null.
    entry->resolved = base->buffer + entry->offset;
}

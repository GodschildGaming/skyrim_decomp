// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f5130 Function12f5130
// Adapted bodies: none.
#include "FreeFunction_12f5130.h"

// Allocate storage and initialize it with the five referenced objects.
void* Function12f5130(void** a, void** b, void** c, void** d, void** e, void* context, void* options)
{
    void* storage = allocate12f5130(0x23040);
    return construct12f5130(storage, *a, *b, *c, *d, *e, context, options);
}

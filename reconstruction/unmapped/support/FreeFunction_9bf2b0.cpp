// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9bf2b0 Function9bf2b0
// Adapted bodies: none.
#include "FreeFunction_9bf2b0.h"

// Process a temporary payload while retaining its shared objects.
void Function9bf2b0(void*, void*, const Payload9bf2b0* source)
{
    Payload9bf2b0 copy(*source);
    Process9bf2b0(&copy);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1472ab0 Function1472ab0
// Adapted bodies: none.
#include "FreeFunction_1472ab0.h"

// Destroy the three owned buffers in reverse order when the group exists.
void Function1472ab0(Group1472ab0* group)
{
    if (group)
        group->~Group1472ab0();
}

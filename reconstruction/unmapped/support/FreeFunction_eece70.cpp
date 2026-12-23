// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeece70 Functioneece70
// Adapted bodies: none.
#include "FreeFunction_eece70.h"

// Copy the base state, flags and three axes into the destination frame.
void Functioneece70(const Frameeece70* source, Frameeece70* destination)
{
    copyBaseeece70(source, destination);
    destination->flags = source->flags;
    destination->axes[0] = source->axes[0];
    destination->axes[1] = source->axes[1];
    destination->axes[2] = source->axes[2];
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe80d0 Functione80d0
// Adapted bodies: none.
#include "FreeFunction_e80d0.h"

// Copy all three components to the destination.
void Functione80d0()
{
    destination_e80d0.x = source_e80d0.x;
    destination_e80d0.y = source_e80d0.y;
    destination_e80d0.z = source_e80d0.z;
}

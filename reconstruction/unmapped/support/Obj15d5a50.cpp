// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d5a50 Obj15d5a50::Function15d5a50
// Adapted bodies: none.
#include "Obj15d5a50.h"

// Stores the new left and top edges and works out the right and bottom edges from the size.
void Obj15d5a50::Function15d5a50(float a_left, float a_top)
{
    bounds.Set(a_left, a_top, a_left + width, a_top + height);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106fbb0 Function106fbb0
// Adapted bodies: none
#include "FreeFunction_106fbb0.h"

// Store (a_x, a_y) in entries130[a_index].
void Function106fbb0(Owner106fbb0* a_owner, std::int32_t a_index, float a_x, float a_y)
{
    a_owner->entries130[a_index].x = a_x;
    a_owner->entries130[a_index].y = a_y;
}

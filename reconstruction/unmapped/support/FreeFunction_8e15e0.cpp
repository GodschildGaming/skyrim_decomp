// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e15e0 Function8e15e0
// Adapted bodies: none
#include "FreeFunction_8e15e0.h"

// Forwards parent08->valC4 and either val8C (if positive) or parent08->val8C to Helper86a3f0 on sub80.
void Function8e15e0(Owner8e15e0* a_self, void* a_unused)
{
    const Parent8e15e0* parent = a_self->parent08;
    const float val = (a_self->val8C > 0.0f) ? a_self->val8C : parent->val8C;
    Helper86a3f0(a_self->sub80, a_unused, parent->valC4, val);
}

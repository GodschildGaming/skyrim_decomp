// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106d190 Function106d190
// Adapted bodies: none.
#include "FreeFunction_106d190.h"

// Updates active state flag391 and resets both vector slots and dirty flags when a_enable is false.
void Function106d190(State_106d190* a_self, bool a_enable)
{
    a_self->flag391 = !a_self->flag372 ? (a_self->flag38F && a_enable) : a_self->flag391;
    if (!a_enable) {
        a_self->vec120 = g_initVec_106d190;
        a_self->vec170 = g_initVec_106d190;
        a_self->flag18C = true;
        a_self->flag13C = true;
    }
}

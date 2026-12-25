// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ee2a0 Function3ee2a0
// Adapted bodies: none
#include "FreeFunction_3ee2a0.h"

// Returns true when g_table3ee2a0[index32].flag00 is zero.
bool Function3ee2a0(const Obj_3ee2a0* a_obj)
{
    return g_table3ee2a0[a_obj->index32].flag00 == 0u;
}

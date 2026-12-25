// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1011f60 Function1011f60
// Adapted bodies: none
#include "FreeFunction_1011f60.h"

// Invokes DispatchD8 on g_target1011f60 with the pointer from the active entry in g_entries1011f60.
void Function1011f60()
{
    g_target1011f60->DispatchD8(g_entries1011f60[g_index1011f60].ptr00);
}

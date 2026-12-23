// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1011f90 Function1011f90
// Adapted bodies: none.
#include "FreeFunction_1011f90.h"

// Submit the current entry and prepare the slot one ahead of the new cursor.
void Function1011f90()
{
    auto& entry = g_entries1011f90[g_index1011f90];
    g_queue1011f90->methods->submit(g_queue1011f90, entry.payload);
    entry.submitted = true;
    if (++g_index1011f90 == 6)
        g_index1011f90 = 0;
    prepare1011f90(&g_entries1011f90[(g_index1011f90 + 1) % 6]);
}

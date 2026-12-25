// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x90550 Function90550
// Adapted bodies: none.
#include "FreeFunction_90550.h"

// Allocate the slot table, clear its links and register cleanup.
int Function90550()
{
    unsigned size = 1;
    unsigned shifts = 31;
    while (size < 4096 && shifts--)
        size *= 2;

    g_capacity_90550 = size;
    g_limit_90550 = size;
    g_count_90550 = size;
    if (g_state_90550 != 2)
        initialize_90550(g_pool_90550, &g_state_90550);

    auto slot = allocate_90550(g_pool_90550, sizeof(Slot_90550) * size, 0, 0);
    g_slots_90550 = slot;
    if (slot) {
        for (unsigned remaining = g_capacity_90550; remaining; --remaining, ++slot)
            slot->link = nullptr;
    }
    return registerExit_90550(cleanup_90550);
}

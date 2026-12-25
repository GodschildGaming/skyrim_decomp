// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x94beb0 Function94beb0
// Adapted bodies: none
#include "FreeFunction_94beb0.h"

// Checks bit 0x400 of a_item->flags10 when g_config94beb0->flag11 is set, else delegates to Helper341650.
bool Function94beb0(void* a_unused, const Item94beb0* a_item)
{
    (void)a_unused;
    if (g_config94beb0->flag11 != 0u) {
        return (a_item->flags10 & 0x400u) != 0u;
    }
    return Helper341650(a_item);
}

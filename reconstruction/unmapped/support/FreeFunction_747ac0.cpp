// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x747ac0 Function747ac0
// Adapted bodies: none
#include "FreeFunction_747ac0.h"

// Optionally marks bit 0 of a_item->flagsF4 and dispatches a_item through the global context.
void Function747ac0(void* a_unused, Item747ac0* a_item, bool a_mark)
{
    (void)a_unused;
    if (a_item == nullptr) {
        return;
    }
    if (a_mark) {
        a_item->flagsF4 |= 1u;
    }
    Dispatch8f8fa0(g_ctx31a5478, a_item);
}

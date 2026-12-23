// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51e690 Function51e690
// Adapted bodies: none.
#include "FreeFunction_51e690.h"

// Replace the slot and queue its previous item when the last tagged reference drops.
Slot51e690* Function51e690(Slot51e690* slot, Item51e690* replacement)
{
    auto* old = slot->item;
    if (replacement != old) {
        slot->item = replacement;
        if (old) {
            auto* manager = g_manager51e690;
            long state = old->state;
            bool released;
            do {
                const long expected = state;
                if (expected == 0x30000001) {
// Claim the last reference before scheduling release.
                    state = _InterlockedCompareExchange(&old->state, 0x40000000, expected);
                    if (state == expected) {
                        Enqueue51e690(&manager->queue, old, manager->epoch + 15);
                        break;
                    }
                    released = false;
                } else {
// Drop one reference unless another thread changed the state.
                    state = _InterlockedCompareExchange(&old->state, expected - 1, expected);
                    released = state == expected;
                }
            } while (!released);
        }
    }
    return slot;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5596c0 Function5596c0
// Adapted bodies: none.
#include "FreeFunction_5596c0.h"

// Reset the service and clear active slots before updating availability.
void Function5596c0()
{
    if (service5596c0) {
        service5596c0->Reset5596c0(0);
        service5596c0 = nullptr;
    }
    Slot5596c0* slot = registry5596c0.slots5596c0;
    if (slot) {
        unsigned remaining = registry5596c0.count5596c0;
        while (remaining) {
            --remaining;
            if (slot->active5596c0) {
                Clear5596c0(slot, &slot->value5596c0);
                slot->active5596c0 = nullptr;
            }
            ++slot;
        }
    } else {
        registry5596c0.count5596c0 = 0;
    }
    unsigned count = registry5596c0.count5596c0;
    registry5596c0.available5596c0 = count;
    registry5596c0.limit5596c0 = count;
}

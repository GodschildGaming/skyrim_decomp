// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2965b0 Function2965b0
// Adapted bodies: none.
#include "FreeFunction_2965b0.h"

// Release the nine slots in reverse order and clear the shared allocation.
void Function2965b0()
{
    auto* slots = g_slots2965b0;
    if (slots) {
        ReleaseSlot2965b0(&slots[8]);
        ReleaseSlot2965b0(&slots[7]);
        ReleaseSlot2965b0(&slots[6]);
        ReleaseSlot2965b0(&slots[5]);
        ReleaseSlot2965b0(&slots[4]);
        ReleaseSlot2965b0(&slots[3]);
        ReleaseSlot2965b0(&slots[2]);
        ReleaseSlot2965b0(&slots[1]);
        ReleaseSlot2965b0(&slots[0]);
        FreeSlots2965b0(slots, 9 * sizeof(Slot2965b0));
    }
    g_slots2965b0 = nullptr;
}

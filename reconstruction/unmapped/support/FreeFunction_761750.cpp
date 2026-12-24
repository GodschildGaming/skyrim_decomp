// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x761750 Function761750
// Adapted bodies: none.
#include "FreeFunction_761750.h"

// Tick active timers and unlink expired entries except slots four and seven.
void Function761750(Timers_761750* timers)
{
    int previous = 15;
    int current = timers->head;
    while (current < 15) {
        auto& entry = timers->entries[current];
        if (entry.remaining > 0 || current == 4 || current == 7) {
            entry.remaining -= elapsed_761750;
            previous = current;
            current = entry.next;
        } else {
            if (previous != 15)
                timers->entries[previous].next = entry.next;
            else
                timers->head = entry.next;
            current = entry.next;
            entry.next = 16;
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15546b0 Function15546b0
// Adapted bodies: none.
#include "FreeFunction_15546b0.h"

// Replace a slot, track occupied entries and configure the new entry.
void Function15546b0(Slots_15546b0* slots, unsigned index, void* entry, unsigned first, unsigned second)
{
    if (index >= slots->limit_15546b0) {
        slots->limit_15546b0 = static_cast<unsigned short>(index + 1);
        if (entry)
            ++slots->occupied_15546b0;
    } else {
        void* previous = slots->entries_15546b0[index];
        if (entry) {
            if (!previous)
                ++slots->occupied_15546b0;
        } else if (previous) {
            --slots->occupied_15546b0;
        }
    }
    slots->entries_15546b0[index] = entry;
    if (entry) {
        setFirst_15546b0(entry, first);
        setSecond_15546b0(entry, second);
    }
}

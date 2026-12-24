// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f6940 Function4f6940
// Adapted bodies: none.
#include "FreeFunction_4f6940.h"

// Initialize a range of entries with default coordinates and unbounded distances.
void Function4f6940(Entries4f6940* list, unsigned start, unsigned count)
{
    Entry4f6940* entry = list->entries + start;
    for (unsigned i = 0; i < count; ++i, ++entry) {
        entry->x = DefaultX4f6940;
        entry->y = DefaultY4f6940;
        entry->z = DefaultZ4f6940;
        entry->distance = FLT_MAX;
        Initialize4f6940(&entry->state);
        entry->limits[0] = FLT_MAX;
        entry->limits[1] = FLT_MAX;
        entry->index = 0;
        entry->state.active = false;
    }
}

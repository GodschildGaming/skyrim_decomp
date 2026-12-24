// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x443570 Function443570
// Adapted bodies: none.
#include "FreeFunction_443570.h"

// Set or clear the requested flags on an existing table entry.
void Function443570(int index, unsigned mask, bool enable)
{
    if (static_cast<unsigned>(index) <= 163) {
        if (auto* entry = g_table_443570->entries[index]) {
            if (enable) {
                entry->flags |= mask;
            } else {
                entry->flags &= ~mask;
            }
        }
    }
}

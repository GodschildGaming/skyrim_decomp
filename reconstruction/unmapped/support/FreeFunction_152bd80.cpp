// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x152bd80 Function152bd80
// Adapted bodies: none.
#include "FreeFunction_152bd80.h"

// Release occupied slots in both tables and clear their pointers.
void Function152bd80()
{
    {
        auto** slot = g_primary_152bd80;
        for (unsigned long long remaining = 128; remaining; --remaining, ++slot) {
            auto& entry = *slot;
            if (entry) {
                entry->table->release(entry, 1);
            }
            entry = nullptr;
        }
    }
    {
        auto** slot = g_secondary_152bd80;
        for (unsigned long long remaining = 128; remaining; --remaining, ++slot) {
            auto& entry = *slot;
            if (entry) {
                entry->table->release(entry, 1);
            }
            entry = nullptr;
        }
    }
}

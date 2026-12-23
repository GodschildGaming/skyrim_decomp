// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57ebe0 Function57ebe0
// Adapted bodies: none.
#include "FreeFunction_57ebe0.h"

// Release the old entries and storage, rebuild the list and notify listeners.
void Function57ebe0(void* source)
{
    if (auto items = g_list57ebe0.items) {
        if (unsigned count = g_list57ebe0.count) {
            std::size_t remaining = count;
            do {
                releaseItem57ebe0(items++);
            } while (--remaining);
        }
        releaseStorage57ebe0(&g_list57ebe0);
        g_list57ebe0.count = 0;
    }
    refill57ebe0(source, &g_list57ebe0);
    notify57ebe0(1);
}

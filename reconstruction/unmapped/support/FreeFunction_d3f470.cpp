// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f470 Functiond3f470
// Adapted bodies: none.
#include "FreeFunction_d3f470.h"

// Release occupied slots and free the table after its last entry.
void Functiond3f470(Tabled3f470** table)
{
    if (!*table)
        return;

    auto mask = (*table)->mask;
// NOTE: The allocation holds mask + 1 trailing slots.
    for (unsigned long long i = 0; i <= mask; ++i) {
        auto& slot = (*table)->slots[i];
        if (slot.state != -2) {
            auto* value = slot.value;
            if (value && --value->refs == 0) {
                Destroyd3f470(value);
                g_heapd3f470->release(value);
            }
            slot.state = -2;
        }
    }

    g_heapd3f470->release(*table);
    *table = nullptr;
}

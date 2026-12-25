// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1c2f0 Functionf1c2f0
// Adapted bodies: none.
#include "FreeFunction_f1c2f0.h"

// Release owned storage and optionally clear each slot while preserving its kind.
bool Functionf1c2f0(Table_f1c2f0* table, bool resetSlots)
{
    if (table->buffer && table->owned)
        Release_f1c2f0(table->buffer);
    table->buffer = nullptr;
    table->size = 0;
    table->flags[0] = table->flags[1] = 0;
    table->owned = false;

    if (resetSlots) {
        for (unsigned i = 0; i < table->count; ++i) {
            if (i < table->count && table->slots) {
                auto& slot = table->slots[i];
                slot.flags[0] = slot.flags[1] = 0;
                slot.values[0] = slot.values[1] = 0;
                slot.state = 0;
            }
        }
    }
    return true;
}

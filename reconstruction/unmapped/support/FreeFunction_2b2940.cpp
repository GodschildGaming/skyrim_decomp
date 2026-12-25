// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2b2940 Function2b2940
// Adapted bodies: none
#include "FreeFunction_2b2940.h"

// Returns table->items[index] if table->items is non-null, otherwise returns null.
void* Function2b2940(Table2b2940* table, std::uint32_t index)
{
    // NOTE: original dereferences table without a null check while checking table->items.
    void** items = table->items;
    if (items != nullptr) {
        void* item = items[index];
        if (item != nullptr) {
            return item;
        }
    }
    return nullptr;
}

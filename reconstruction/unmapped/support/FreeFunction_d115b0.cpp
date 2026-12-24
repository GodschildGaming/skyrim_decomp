// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd115b0 Functiond115b0
// Adapted bodies: none.
#include "FreeFunction_d115b0.h"

// Drop occupied slots and release the table allocation.
void Functiond115b0(Table_d115b0* table)
{
    auto* slots = table->slots;
    if (!slots)
        return;

    const auto last = slots->last;
    for (std::uint64_t index = 0; index <= last; ++index) {
        auto& slot = table->slots[index];
        if (slot.key != ~std::uint64_t(1)) {
            auto* object = slot.object;
            if (--object->refs == 0)
                Destroy_d115b0(object);
            Clear_d115b0(slot.payload);
            slot.key = ~std::uint64_t(1);
        }
    }
    g_heap_d115b0->methods->release(g_heap_d115b0, table->slots);
    table->slots = nullptr;
}

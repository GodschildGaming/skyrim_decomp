// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2fe050 Function2fe050
// Adapted bodies: none.
#include "FreeFunction_2fe050.h"

// Submit one temporary handle per slot, including empty slots.
void Function2fe050(Table_2fe050* table, void** destination)
{
    for (size_t i = 0; i < 42; ++i) {
        auto& slot = table->slots[i];
        Handle_2fe050 handle{};
        if (slot.source)
            slot.source->read(&handle);
        submit_2fe050(*destination, &handle, true);
    }
}

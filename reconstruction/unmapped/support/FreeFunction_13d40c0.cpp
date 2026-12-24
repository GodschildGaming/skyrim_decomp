// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d40c0 Function13d40c0
// Adapted bodies: none.
#include "FreeFunction_13d40c0.h"

// Write the resolved property only for a valid item identifier.
void Function13d40c0(void* output, std::shared_ptr<Item_13d40c0> item)
{
    unsigned id = GetId_13d40c0(item.get());
    if (Valid_13d40c0(id)) {
        void* value = Resolve_13d40c0(id);
        Write_13d40c0(output, property_13d40c0, &value);
    }
}

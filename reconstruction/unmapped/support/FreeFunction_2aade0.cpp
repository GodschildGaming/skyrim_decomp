// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2aade0 Function2aade0
// Adapted bodies: none
#include "FreeFunction_2aade0.h"

// Stores value into table->entries[index] when table is non-null and index is less than 4.
void Function2aade0(OuterObject2aade0* obj, std::uint8_t index, void* value)
{
    InnerTable2aade0* table = obj->table;
    if (table != nullptr && index < 4) {
        table->entries[index] = value;
    }
}

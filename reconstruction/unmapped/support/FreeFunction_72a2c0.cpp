// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x72a2c0 Function72a2c0
// Adapted bodies: none.
#include "FreeFunction_72a2c0.h"

// Swap storage with a table slot or reset the value when the table is absent.
void Function72a2c0(Owner72a2c0* owner, unsigned index, Value72a2c0* value)
{
    if (owner->table) {
        if (index == 3 && owner->table->slots[3].occupied) {
            Prepare72a2c0(owner);
        }
        auto& slot = owner->table->slots[index].value;
        std::swap(value->capacity, slot.capacity);
        std::swap(value->count, slot.count);
        std::swap(value->data, slot.data);
    } else {
        Reset72a2c0(value, true);
    }
}

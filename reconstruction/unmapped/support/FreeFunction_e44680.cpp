// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe44680 Functione44680
// Adapted bodies: none.
#include "FreeFunction_e44680.h"

// Release the detached storage and erase the selected item if its index is valid.
void Functione44680(Owner_e44680** owner, Position_e44680* position, Data_e44680* data)
{
    (*owner)->detach(owner, data);
    (*manager_e44680)->release(manager_e44680, data->memory);
    data->memory = nullptr;
    data->capacity = 0;
    data->size = 0;

    auto* array = position->array;
    if (!array)
        return;
    auto index = position->index;
    if (index < 0 || index >= static_cast<int>(array->count))
        return;
    if (array->count == 1) {
        reset_e44680(array, array, 0);
        return;
    }
    destroy_e44680(&array->items[index]);
    auto* slot = array->items + index;
    shift_e44680(slot, slot + 1, (array->count - index - 1) * sizeof(*slot));
    --array->count;
}

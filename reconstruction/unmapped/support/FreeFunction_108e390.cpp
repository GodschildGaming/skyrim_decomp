// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108e390 Function108e390
// Adapted bodies: none
#include "FreeFunction_108e390.h"

// Clears all active item entries and resets the nine slot entries to zero value with the minimum float sentinel.
void Function108e390(State_108e390* self)
{
    // NOTE: original dereferences self and self->items (when itemCount != 0) without null checks.
    std::uint32_t count = self->itemCount;
    std::uint32_t i = 0;
    while (i < count) {
        self->items[static_cast<std::int32_t>(i)].value = 0;
        ++i;
    }

    for (std::int32_t k = 0; k < 9; ++k) {
        self->slots[k].value = 0;
        self->slots[k].floorValue = -2147483648.0f;
    }
}

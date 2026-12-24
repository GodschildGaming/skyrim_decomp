// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89b8f0 Function89b8f0
// Adapted bodies: none.

#include "FreeFunction_89b8f0.h"

// Clear occupied destination entries and reset the free slots before transferring the source.
extern "C" void Function89b8f0(Table89b8f0* source, Table89b8f0* destination)
{
    if (source == destination)
        return;

    if (auto* entry = destination->entries) {
        for (unsigned left = destination->capacity; left--; ++entry) {
            if (entry->next) {
                clearEntry89b8f0(&entry->key, &entry->value);
                entry->next = nullptr;
            }
        }
    } else {
        destination->capacity = 0;
    }

    destination->freeCount = destination->capacity;
    destination->cursor = destination->capacity;
    auto* target = destination;
    transfer89b8f0(source, &target);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd94980 Functiond94980
// Adapted bodies: none.

#include "FreeFunction_d94980.h"
#include <cstring>

// Grow the list and shift later entries to make room for the new value.
void Functiond94980(List_d94980* list, unsigned long long index, const Entry_d94980* value)
{
    resize_d94980(list, list->count + 1);
    if (index < list->count - 1) {
        auto* slot = list->entries + index;
        std::memmove(slot + 1, slot, (list->count - index - 1) * sizeof(*slot));
    }
    auto& destination = list->entries[index];
    const auto first = value->words[0];
    const auto second = value->words[1];
    destination.words[0] = first;
    destination.words[1] = second;
    destination.words[2] = value->words[2];
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4ffc0 Functiond4ffc0
// Adapted bodies: none.
#include "FreeFunction_d4ffc0.h"

// Remove the first matching entry and compact the remaining pointers.
void Functiond4ffc0(Ownerd4ffc0* owner, void* value)
{
    const auto count = owner->list.count;
    std::size_t i = 0;
    if (!count)
        return;
    auto& list = owner->list;
    auto cursor = list.entries;
    do {
        auto entry = *cursor;
        if (entry != value) {
            ++i;
            ++cursor;
            continue;
        }

        if (list.count == 1) {
            resized4ffc0(&list, 0);
            return;
        }
        if (entry)
            released4ffc0(entry);
        auto slot = list.entries + i;
        std::memmove(slot, slot + 1, (list.count - i - 1) * sizeof(*slot));
        --list.count;
        return;
    } while (i < count);
}

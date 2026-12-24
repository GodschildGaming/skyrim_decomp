// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x44c260 Function44c260
// Adapted bodies: none.
#include "FreeFunction_44c260.h"

// Move the first matching item and its tag one position toward the end.
bool Function44c260(List_44c260* list, void* item)
{
    unsigned found = ~0u;
    const unsigned count = list->count;
    for (unsigned i = 0; i < count; ++i) {
        if (list->items[i] == item) {
            found = i;
            i = count;
        }
    }
    if (found == ~0u || found + 1 >= count)
        return false;

    if (found < count) {
        const unsigned next = found + 1;
        auto saved = list->items[found];
        list->items[found] = list->items[next];
        list->items[next] = saved;

        auto& second = list->tags[next];
        auto& first = list->tags[found];
        const auto tag = second;
        second = first;
        first = tag;
    }
    return true;
}

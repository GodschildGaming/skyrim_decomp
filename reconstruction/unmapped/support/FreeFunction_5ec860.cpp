// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ec860 Function5ec860
// Adapted bodies: none.
#include "FreeFunction_5ec860.h"

static inline bool AtEnd5ec860(const Node5ec860* node)
{
    return !node->next && !node->value;
}

// Return the first matching index or zero at the end of the list.
std::uint16_t Function5ec860(const List5ec860* list, const void* value)
{
    std::uint16_t index = 0;
    for (auto node = &list->head; node && !AtEnd5ec860(node); node = node->next) {
        if (value == node->value)
            return index;
        ++index;
    }
    return 0;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12cccb0 Function12cccb0
// Adapted bodies: none.
#include "FreeFunction_12cccb0.h"

static inline void Append12cccb0(Node12cccb0*, void*);

// Append a resolved source to the destination when it accepts entries.
void Function12cccb0(Keys12cccb0* keys, void* destinations, void* sources)
{
    auto* node = Find12cccb0(destinations, keys->destination);
    if (!node || !keys->source)
        return;
    void* resolved = Resolve12cccb0(sources, keys->source);
    if (!resolved)
        return;
    Append12cccb0(node, resolved);
}

static inline void Append12cccb0(Node12cccb0* node, void* item)
{
    if (node->blocked)
        return;
    auto& list = node->entries;
    if (list.limit != list.end) {
        *list.end = item;
        ++list.end;
    } else {
        Grow12cccb0(&list, list.end, &item);
    }
}

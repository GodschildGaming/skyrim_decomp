// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe92f80 Functione92f80
// Adapted bodies: none.
#include "FreeFunction_e92f80.h"

// Append a default entry with the supplied value and return its address.
Entry_e92f80* Functione92f80(Owner_e92f80* owner, unsigned value)
{
    Entry_e92f80 entry{0, -1, -1, value, 0};
    auto& queue = owner->queue;
    auto page = queue.count / 64;
    if (page >= queue.capacity)
        grow_e92f80(&queue, page);

    new (&queue.pages[page][queue.count % 64]) Entry_e92f80(entry);
    ++queue.count;
    auto last = queue.count - 1;
    return &owner->queue.pages[last / 64][last % 64];
}

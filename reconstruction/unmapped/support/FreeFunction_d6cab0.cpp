// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6cab0 Functiond6cab0
// Adapted bodies: none.

#include "FreeFunction_d6cab0.h"

// Resize the destination and clone each occupied source slot using the supplied pool.
void Functiond6cab0(Containerd6cab0* destination, Poold6cab0* pool, const Containerd6cab0* source)
{
    auto& items = destination->items;
    Resized6cab0(&items, source->items.count);
    auto count = destination->items.count;
    for (unsigned long long i = 0; i < count; ++i) {
        if (source->items.data[i]) {
            void* block = pool->methods->requestBlock(pool, 32, 0);
            void* copy;
            if (block) {
                auto original = source->items.data[i];
                copy = Copyd6cab0(block, original);
            } else {
                copy = nullptr;
            }
            items.data[i] = copy;
        }
    }
}

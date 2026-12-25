// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4fc20 Functione4fc20
// Adapted bodies: none.
#include "FreeFunction_e4fc20.h"

// Validate the position before applying both range endpoints.
void Functione4fc20(Ownere4fc20* owner, unsigned long long key)
{
    unsigned long long base = -1;
    void* last = nullptr;
    void* first = nullptr;
    Positione4fc20 position;
    Locate_e4fc20(owner->context, &position, key, &base);
    if (!position.index || position.offset < 0 || position.offset >= position.index->count)
        return;

    const auto distance = key - base;
    if (distance != ~0ULL && Bounds_e4fc20(owner->context, &first, &last, distance != key ? key - 1 : key)) {
        Finish_e4fc20(owner->context, last);
        Begin_e4fc20(owner->context, first);
    }
}

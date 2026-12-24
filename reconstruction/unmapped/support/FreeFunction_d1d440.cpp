// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1d440 Functiond1d440
// Adapted bodies: none.
#include "FreeFunction_d1d440.h"

// Drop owned references with live counts and optionally free the pair.
Paird1d440* Functiond1d440(Paird1d440* pair, unsigned mode)
{
    if (!(pair->flags & 2) && pair->first && (pair->first->count & 0x3ffffff)) {
        auto* resource = pair->first;
        --resource->count;
        Released1d440(resource);
    }
    pair->first = nullptr;
    if (!(pair->flags & 1) && pair->second && (pair->second->count & 0x3ffffff)) {
        auto* resource = pair->second;
        --resource->count;
        Released1d440(resource);
    }
    pair->second = nullptr;
    if (mode & 1)
        ::operator delete(pair, sizeof(Paird1d440));
    return pair;
}

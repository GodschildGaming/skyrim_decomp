// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x307210 Function307210
// Adapted bodies: none.
#include "FreeFunction_307210.h"

static inline void Replace307210(Object307210*& slot, Object307210* value)
{
    auto* previous = slot;
    if (previous == value)
        return;
    if (value) {
// Retain the incoming reference before publication.
        _InterlockedIncrement(&value->references);
    }
    slot = value;
// Release the displaced object on its last reference.
    if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1)
        previous->release();
}

// Replace one of four shared references selected by index.
void Function307210(Slots307210* slots, unsigned index, Object307210* value)
{
    switch (index) {
    case 0: Replace307210(slots->entries[0], value); break;
    case 1: Replace307210(slots->entries[1], value); break;
    case 2: Replace307210(slots->entries[2], value); break;
    case 3: Replace307210(slots->entries[3], value); break;
    }
}

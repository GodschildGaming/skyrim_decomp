// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe45020 Functione45020
// Adapted bodies: none.
#include "FreeFunction_e45020.h"

// Replace the record fields and release the previous resource on its last reference.
Recorde45020* Functione45020(Recorde45020* record, void* first, void* second, void* third, Resourcee45020* next)
{
    record->firste45020 = first;
    record->seconde45020 = second;
    record->thirde45020 = third;
    if (next)
        ++next->referencese45020;

    auto* old = record->resourcee45020;
    if (old && --old->referencese45020 == 0) {
        Destroye45020(old);
        g_allocatore45020->tablee45020->releasee45020(g_allocatore45020, old);
    }
    record->resourcee45020 = next;
    return record;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06100 Functione06100
// Adapted bodies: none.
#include "FreeFunction_e06100.h"

// Release owned resources and replace the record with a newly initialized copy.
void Functione06100(Owner_e06100* owner, const void* source)
{
    auto* record = owner->record;
    if (record) {
        if ((record->flags & 0x10) && record->first)
            ReleaseFirst_e06100(record->first);
        if (!record->kind && record->second)
            ReleaseSecond_e06100(record->second);
        g_heap_e06100->operations->release(g_heap_e06100, record);
    }
    void* storage = g_heap_e06100->operations->acquire(g_heap_e06100, sizeof(Record_e06100), nullptr);
    owner->record = storage ? Initialize_e06100(storage, source) : nullptr;
}

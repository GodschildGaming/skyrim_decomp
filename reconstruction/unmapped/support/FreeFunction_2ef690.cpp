// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2ef690 Function2ef690
// Adapted bodies: none.

#include "FreeFunction_2ef690.h"

// Add a record using the fallback ID for an unspecified entry and notify the owner.
void Function2ef690(Owner_2ef690* owner, unsigned id, void* data, unsigned kind,
                    unsigned fallback, bool flag)
{
    auto* record = allocate_2ef690(owner->records);
    if (id != ~0u) {
        initialize_2ef690(record, owner, id, flag);
    }
    record->kind = kind;
    record->data = data;
    record->id = id == ~0u ? fallback : id;
    owner->methods->notify(owner, 0x20000);
}

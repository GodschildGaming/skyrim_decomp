// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e1bd0 Function3e1bd0
// Adapted bodies: none.
#include "FreeFunction_3e1bd0.h"

// Attach the context and resolve a nonzero identifier to a typed object.
void Function3e1bd0(Record3e1bd0* record, void* context, void* data)
{
    if (record) {
        Prepare3e1bd0(record);
    }
// NOTE: The caller must supply a valid record even though preparation is conditional.
    record->context = context;
    record->data = data;
    unsigned id = record->id;
    if (id) {
        Resolve3e1bd0(&id, Lookup3e1bd0(context, -1));
        record->object = Cast3e1bd0(Find3e1bd0(id), 0, sourceType3e1bd0, targetType3e1bd0, 0);
    }
}

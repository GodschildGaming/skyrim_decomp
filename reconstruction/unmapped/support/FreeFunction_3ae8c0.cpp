// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ae8c0 Function3ae8c0
// Adapted bodies: none.
#include "FreeFunction_3ae8c0.h"

// Read a tagged value and resolve object identifiers for the zero tag.
void Function3ae8c0(Record_3ae8c0* record, Stream_3ae8c0* stream)
{
    Read_3ae8c0(stream, &record->kind_3ae8c0, 4, 4);
    if (!record->kind_3ae8c0) {
        unsigned id = 0;
        ReadId_3ae8c0(stream, &id);
        record->object_3ae8c0 = Cast_3ae8c0(Lookup_3ae8c0(id), 0, sourceType_3ae8c0, destType_3ae8c0, 0);
    } else {
        Read_3ae8c0(stream, &record->value_3ae8c0, 4, 4);
    }
}

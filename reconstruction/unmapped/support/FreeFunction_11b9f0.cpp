// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b9f0 Function11b9f0
// Adapted bodies: none.
#include "FreeFunction_11b9f0.h"

// Initialize the record with its dispatch table and copy the supplied fields.
Record11b9f0* Function11b9f0(Record11b9f0* record, const Payload11b9f0& source)
{
    record->table = g_table11b9f0;
    record->payload.first = source.first;
    record->payload.flags[0] = source.flags[0];
    record->payload.flags[1] = source.flags[1];
    record->payload.flags[2] = source.flags[2];
    record->payload.last = source.last;
    return record;
}

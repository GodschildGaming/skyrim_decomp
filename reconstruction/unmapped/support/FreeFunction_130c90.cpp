// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130c90 Function130c90
// Adapted bodies: none.
#include "FreeFunction_130c90.h"

// Initialize the record with its dispatch table and copy the supplied fields.
Record130c90* Function130c90(Record130c90* record, const Payload130c90& source)
{
    record->table = g_table130c90;
    record->payload.first = source.first;
    record->payload.flags[0] = source.flags[0];
    record->payload.flags[1] = source.flags[1];
    record->payload.flags[2] = source.flags[2];
    record->payload.last = source.last;
    return record;
}

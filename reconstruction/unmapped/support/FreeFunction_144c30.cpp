// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144c30 Function144c30
// Adapted bodies: none.
#include "FreeFunction_144c30.h"

// Initialize the record with its dispatch table and copy the supplied fields.
Record144c30* Function144c30(Record144c30* record, const Payload144c30& source)
{
    record->table = g_table144c30;
    record->payload.first = source.first;
    record->payload.flags[0] = source.flags[0];
    record->payload.flags[1] = source.flags[1];
    record->payload.flags[2] = source.flags[2];
    record->payload.last = source.last;
    return record;
}

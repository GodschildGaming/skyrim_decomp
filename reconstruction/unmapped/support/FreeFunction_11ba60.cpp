// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ba60 Function11ba60
// Adapted bodies: none.
#include "FreeFunction_11ba60.h"

// Initialize the table pointer and copy the payload fields.
Record_11ba60* Function11ba60(Record_11ba60* record, const Payload_11ba60* source)
{
    record->table = g_table_11ba60;
    record->payload.value = source->value;
    record->payload.flags[0] = source->flags[0];
    record->payload.flags[1] = source->flags[1];
    record->payload.flags[2] = source->flags[2];
    record->payload.context = source->context;
    return record;
}

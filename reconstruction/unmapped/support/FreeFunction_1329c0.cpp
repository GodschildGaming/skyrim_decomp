// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1329c0 Function1329c0
// Adapted bodies: none.
#include "FreeFunction_1329c0.h"

// Initialize the table pointer and copy the payload fields.
Record_1329c0* Function1329c0(Record_1329c0* record, const Payload_1329c0* source)
{
    record->table = g_table_1329c0;
    record->payload.value = source->value;
    record->payload.flags[0] = source->flags[0];
    record->payload.flags[1] = source->flags[1];
    record->payload.flags[2] = source->flags[2];
    record->payload.context = source->context;
    return record;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f4e0 Function13f4e0
// Adapted bodies: none.
#include "FreeFunction_13f4e0.h"

// Initialize the dispatch table and copy the payload fields.
Record13f4e0* Function13f4e0(Record13f4e0* record, const Payload13f4e0* source)
{
    record->table = g_table13f4e0;
    record->payload.first = source->first;
    record->payload.flagA = source->flagA;
    record->payload.flagB = source->flagB;
    record->payload.flagC = source->flagC;
    record->payload.last = source->last;
    return record;
}

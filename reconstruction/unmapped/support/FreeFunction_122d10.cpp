// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122d10 Function122d10
// Adapted bodies: none.
#include "FreeFunction_122d10.h"

// Initialize the dispatch table and copy the payload fields.
Record122d10* Function122d10(Record122d10* record, const Payload122d10* source)
{
    record->table = g_table122d10;
    record->payload.first = source->first;
    record->payload.flagA = source->flagA;
    record->payload.flagB = source->flagB;
    record->payload.flagC = source->flagC;
    record->payload.last = source->last;
    return record;
}

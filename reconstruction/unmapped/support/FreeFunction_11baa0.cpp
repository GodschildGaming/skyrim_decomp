// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11baa0 Function11baa0
// Adapted bodies: none.
#include "FreeFunction_11baa0.h"

// Initialize the dispatch table and copy each field of the source record.
Record_11baa0* Function11baa0(Record_11baa0* record, const Fields_11baa0* source)
{
    record->table = g_table_11baa0;
    record->fields.first = source->first;
    record->fields.flagsA = source->flagsA;
    record->fields.flagsB = source->flagsB;
    record->fields.flagsC = source->flagsC;
    record->fields.last = source->last;
    return record;
}

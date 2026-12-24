// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132a00 Function132a00
// Adapted bodies: none.
#include "FreeFunction_132a00.h"

// Initialize the dispatch table and copy each field of the source record.
Record_132a00* Function132a00(Record_132a00* record, const Fields_132a00* source)
{
    record->table = g_table_132a00;
    record->fields.first = source->first;
    record->fields.flagsA = source->flagsA;
    record->fields.flagsB = source->flagsB;
    record->fields.flagsC = source->flagsC;
    record->fields.last = source->last;
    return record;
}

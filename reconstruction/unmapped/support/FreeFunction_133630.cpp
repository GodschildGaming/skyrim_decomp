// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133630 Function133630
// Adapted bodies: none.
#include "FreeFunction_133630.h"

// Initialize the record with its table and the supplied fields.
Record_133630* Function133630(Record_133630* record, const Fields_133630* source)
{
    record->table = g_table_133630;
    record->fields.first = source->first;
    record->fields.a = source->a;
    record->fields.b = source->b;
    record->fields.c = source->c;
    record->fields.last = source->last;
    return record;
}

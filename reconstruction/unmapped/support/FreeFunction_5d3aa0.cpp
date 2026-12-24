// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5d3aa0 Function5d3aa0
// Adapted bodies: none.
#include "FreeFunction_5d3aa0.h"

// Initialize the record with its dispatch table, owner and associated values.
Record_5d3aa0* Function5d3aa0(Record_5d3aa0* record, void* owner, const unsigned& id,
                       void* first, void* second, void* third, unsigned flags)
{
    record->table = g_table_5d3aa0;
    record->owner = owner;
    record->id = id;
    record->first = first;
    record->second = second;
    record->third = third;
    record->flags = flags;
    return record;
}

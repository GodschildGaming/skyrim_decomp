// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12abf10 Function12abf10
// Adapted bodies: none.
#include "FreeFunction_12abf10.h"

// Initialize a record with an invalid ID, empty buffers and no successor.
Record_12abf10* Function12abf10(Record_12abf10* record)
{
    record->id = -1;
    record->firstSize = 0;
    record->first[0] = 0;
    record->secondSize = 0;
    record->second[0] = 0;
    record->active = false;
    record->next = nullptr;
    return record;
}

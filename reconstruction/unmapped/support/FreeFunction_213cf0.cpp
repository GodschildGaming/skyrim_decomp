// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x213cf0 Function213cf0
// Adapted bodies: none.
#include "FreeFunction_213cf0.h"

// Initialize the table pointer and clear all nine slots.
Record_213cf0* Function213cf0(Record_213cf0* record)
{
    record->table = g_table_213cf0;
    record->slots[0] = 0;
    record->slots[1] = 0;
    record->slots[2] = 0;
    record->slots[3] = 0;
    record->slots[4] = 0;
    record->slots[5] = 0;
    record->slots[6] = 0;
    record->slots[7] = 0;
    record->slots[8] = 0;
    return record;
}

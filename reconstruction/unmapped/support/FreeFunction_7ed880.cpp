// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7ed880 Function7ed880
// Adapted bodies: none.
#include "FreeFunction_7ed880.h"

// Initialize a type 70 record with empty fields and no selected index.
Record_7ed880* Function7ed880(Record_7ed880* record)
{
    initialize_7ed880(record);
    record->table = g_main_7ed880;
    record->secondary = g_secondary_7ed880;
    record->third = g_third_7ed880;
    record->fourth = g_fourth_7ed880;
    record->fields[0] = nullptr;
    record->fields[1] = nullptr;
    record->fields[2] = nullptr;
    record->fields[3] = nullptr;
    record->fields[4] = nullptr;
    record->fields[5] = nullptr;
    record->index = -1;
    record->enabled = false;
    record->tail = nullptr;
    record->kind = 70;
    return record;
}

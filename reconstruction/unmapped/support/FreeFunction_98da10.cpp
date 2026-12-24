// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x98da10 Function98da10
// Adapted bodies: none.
#include "FreeFunction_98da10.h"

// Allocate a record from the shared source and populate its text and fields.
Record_98da10* Function98da10(unsigned id, unsigned char flag, const char* text, unsigned value)
{
    Record_98da10* record = nullptr;
    if (g_pool_98da10 && g_source_98da10)
        record = Allocate_98da10(g_pool_98da10, g_source_98da10->payload);
    if (record) {
        record->flag = flag;
        Assign_98da10(record->text, text, 0);
        record->id = id;
        record->value = value;
    }
    return record;
}

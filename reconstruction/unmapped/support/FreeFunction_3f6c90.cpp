// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f6c90 Function3f6c90
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_3f6c90.h"

// Initialize the record with its owner and identifier and clear its working state.
Record_3f6c90* Function3f6c90(Record_3f6c90* record, const unsigned& id, void* owner)
{
    record->id = id;
    record->owner = owner;
    record->count = 0;
    record->table = g_table_3f6c90;
    record->next = nullptr;
// Clear both groups of four values.
    const auto zero = _mm_setzero_ps();
// Reset the first group.
    _mm_storeu_ps(record->values, zero);
// Reset the second group.
    _mm_storeu_ps(record->values + 4, zero);
    record->status = 0;
    return record;
}

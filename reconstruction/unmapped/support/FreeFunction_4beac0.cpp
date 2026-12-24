// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4beac0 Function4beac0
// Adapted bodies: none.
#include "FreeFunction_4beac0.h"

// Initialize the record with the larger short value first.
Record_4beac0* Function4beac0(Record_4beac0* record, unsigned first, unsigned second,
                        unsigned key, unsigned short a, unsigned short b)
{
    record->key = key;
    record->high = a;
    record->low = b;
    record->first = first;
    record->second = second;
    if (b > a) {
        record->high = b;
        record->low = a;
    }
    return record;
}

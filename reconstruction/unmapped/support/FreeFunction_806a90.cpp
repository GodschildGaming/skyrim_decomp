// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x806a90 Function806a90
// Adapted bodies: none.
#include "FreeFunction_806a90.h"

// Pop the last record and return its key and flag to the caller.
void Function806a90(Stack806a90* stack, unsigned* key, unsigned char* flag)
{
    if (!stack->count)
        return;
    auto record = stack->entries[stack->count - 1];
    *key = record->key;
    *flag = record->flag;
    Destroy806a90(record->payload);
    ::operator delete(record, sizeof(Record806a90));

    unsigned count = stack->count;
    auto entries = stack->entries;
    unsigned last = count - 1;
    if (count == 1) {
        if (entries)
            stack->count = 0;
    } else {
        Remove806a90(&stack->count, entries, last, count, 0, sizeof(record));
        --stack->count;
    }
}

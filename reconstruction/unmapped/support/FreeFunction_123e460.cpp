// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e460 Function123e460
// CI hash: 0x123e460 ?Function123e460@@YAPEAUEntry123e460@@PEAUTable123e460@@PEAX1MM@Z
// Adapted bodies: none.
#include "FreeFunction_123e460.h"

// Register a newly created entry and remember the first successful lookup.
Entry123e460* Function123e460(Table123e460* table, void* key, void* value, float score, float weight)
{
    Request123e460 request{table->state, value};
    Entry123e460* entry = nullptr;
    Entry123e460* result = nullptr;
    switch (Lookup123e460(table, key, score, &request, &entry)) {
    case 0:
        result = entry;
        result->weight = weight;
        Insert123e460(table->list, result);
        break;
    case 1:
        result = entry;
        break;
    case 2:
        result = nullptr;
        break;
    }
    if (!table->first)
        table->first = result;
    return result;
}

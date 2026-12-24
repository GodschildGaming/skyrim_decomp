// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf78300 Functionf78300
// Adapted bodies: none.
#include "FreeFunction_f78300.h"

// Replace the value and release any previously attached resource.
void Functionf78300(Record_f78300* record, const Value_f78300* value)
{
    record->value = *value;
    Resource_f78300* resource = record->resource;
    if (resource) {
        record->index = 0xffff;
        record->resource = nullptr;
// Drop the shared reference atomically.
        if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
            resource->table->release(resource);
    }
}

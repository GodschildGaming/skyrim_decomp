// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x992640 Function992640
// Adapted bodies: none.
#include "FreeFunction_992640.h"

// Retain the resource and move the owned item into the new record.
Record_992640* Function992640(Record_992640* record, Item_992640** source, Resource_992640** slot, void* context)
{
    Handle_992640 handle{slot};
    record->item = nullptr;
    record->resource = *slot;
    auto* resource = *slot;
    if (resource) {
// Retain the shared resource atomically.
        _InterlockedIncrement(&resource->ref.references);
    }
    record->resource = resource;
    record->context = context;
    if (&record->item != source) {
        auto* incoming = *source;
        *source = nullptr;
        auto* old = record->item;
        record->item = incoming;
        delete old;
    }
    return record;
}

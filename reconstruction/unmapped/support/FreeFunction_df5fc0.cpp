// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf5fc0 Functiondf5fc0
// Adapted bodies: none.
#include "FreeFunction_df5fc0.h"

// Wrap a named resource or its fallback and release the temporary reference.
void* Functiondf5fc0(const char* name, Source_df5fc0* source, Log_df5fc0* log, Heap_df5fc0* heap)
{
    void* resource = source ? source->lookup(name) : nullptr;
    if (!resource) {
        if (log)
            report_df5fc0(&log->channel, message_df5fc0, name);
        resource = fallback_df5fc0();
    }

    void* result;
    void* storage;
    if (resource && (storage = heap->reserveStorage(56, 0)))
        result = create_df5fc0(storage, resource, 1);
    else
        result = nullptr;

    if (resource)
        release_df5fc0(resource);
    return result;
}

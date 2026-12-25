// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0c400 Functione0c400
// Adapted bodies: none.
#include "FreeFunction_e0c400.h"

// Build a keyed entry and register it unless registration is deferred.
void Functione0c400(Contexte0c400* context, unsigned* value)
{
    unsigned key = readKeye0c400(context, value);
    recorde0c400(context->stream, g_labele0c400, key);
    auto allocator = context->registry->allocator;
    void* storage = allocator->methods->reserveStoragee0c400(allocator, 0x60, 0);
    void* entry = storage ? constructe0c400(storage) : nullptr;
    configuree0c400(entry, context, *value);
    if (!context->deferred) {
        unsigned index = key;
        inserte0c400(context->registry, &index, entry);
    }
    if (entry)
        releasee0c400(entry);
}

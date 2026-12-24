// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbcb80 Functiondbcb80
// Adapted bodies: none.
#include "FreeFunction_dbcb80.h"

// Initialize the object, attach its resource and apply the supplied settings.
Objectdbcb80* Functiondbcb80(Objectdbcb80* object, Contextdbcb80* context, void* settings)
{
    Constructdbcb80(object, context, settings);
    object->methods = g_primarydbcb80;
    object->part.methods = &g_dispatchdbcb80;
    object->first = nullptr;
    object->second = nullptr;
    object->count = 0;
    object->start = nullptr;
    object->end = nullptr;
    object->limit = nullptr;
    auto* resource = Acquiredbcb80(context->resource, 20);
    object->part.methods->attach(&object->part, &context->resource, resource);
    Configuredbcb80(object, settings);
    return object;
}

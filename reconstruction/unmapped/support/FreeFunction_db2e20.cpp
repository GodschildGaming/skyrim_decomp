// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb2e20 Functiondb2e20
// Adapted bodies: none.
#include "FreeFunction_db2e20.h"

// Retain the shared object and attach the resolved resource to the initialized handler.
Objectdb2e20* Functiondb2e20(Objectdb2e20* object, Sourcedb2e20* source, Shareddb2e20** shared)
{
    Initializedb2e20(object, source);
    object->methods = &primarydb2e20;
    object->handler.methods = &secondarydb2e20;
    auto* retained = *shared;
    object->shared = retained;
    ++retained->references;
    void* value = Resolvedb2e20(source->resource, 3);
    object->handler.methods->attach(&object->handler, &source->resource, value);
    return object;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb4ce0 Functiondb4ce0
// Adapted bodies: none.
#include "FreeFunction_db4ce0.h"

// Allocate an object and bind its secondary interface to the factory context.
Objectdb4ce0* Functiondb4ce0(void*, Factorydb4ce0* factory)
{
    auto* pool = factory->context->pool;
    auto* object = pool->ops->create(pool, sizeof(Objectdb4ce0), 0);
    if (object) {
        Constructdb4ce0(object, factory);
        object->ops = g_opsdb4ce0;
        object->part.ops = &g_partOpsdb4ce0;
        object->link = nullptr;
        Initdb4ce0(&object->state);
        auto* value = Lookupdb4ce0(factory->context, 4);
        object->part.ops->bind(&object->part, &factory->context, value);
        return object;
    }
    return nullptr;
}

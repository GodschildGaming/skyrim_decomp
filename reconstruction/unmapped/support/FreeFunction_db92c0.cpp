// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb92c0 Functiondb92c0
// Adapted bodies: none.
#include "FreeFunction_db92c0.h"

// Allocate an object and attach its listener to the requested context.
Objectdb92c0* Functiondb92c0(void*, Requestdb92c0* request)
{
    auto allocator = request->context->allocator;
    auto object = allocator->ops->reserve(allocator, sizeof(Objectdb92c0), 0);
    if (object) {
        Initializedb92c0(object, request);
        object->ops = &g_objectOpsdb92c0;
        object->listener.ops = &g_listenerOpsdb92c0;
        auto target = Lookupdb92c0(request->context, 19);
        object->listener.ops->attach(&object->listener, &request->context, target);
        return object;
    }
    return nullptr;
}

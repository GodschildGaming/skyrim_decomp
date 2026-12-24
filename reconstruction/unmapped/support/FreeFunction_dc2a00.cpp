// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc2a00 Functiondc2a00
// Adapted bodies: none.
#include "FreeFunction_dc2a00.h"

// Allocate an object and attach its secondary interface to the source context.
Objectdc2a00* Functiondc2a00(void*, Sourcedc2a00* source)
{
    auto* allocator = source->context->allocator;
    auto* object = static_cast<Objectdc2a00*>(allocator->table->requestStorage(allocator, sizeof(Objectdc2a00), 0));
    if (object) {
        Initializedc2a00(object, source);
        object->table = g_primarydc2a00;
        object->part.table = g_secondarydc2a00;
        Attachdc2a00(&object->part, &source->context, Lookupdc2a00(source->context, 28));
        return object;
    }
    return nullptr;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11080 Functiond11080
// Adapted bodies: none.
#include "FreeFunction_d11080.h"

// Initialize the object and attach its component to the supplied resource.
Object_d11080* Functiond11080(Object_d11080* object, void** resource, void* context)
{
    object->resource = *resource ? Acquire_d11080(*resource) : nullptr;
    object->references = 1;
    auto& component = object->component;
    component.first = nullptr;
    component.second = nullptr;
    object->methods = g_primary_d11080;
    component.methods = g_secondary_d11080;
    object->third = nullptr;
    object->active = false;
    object->fourth = nullptr;
    object->fifth = nullptr;
    object->context = nullptr;
    object->flags = 0;
    Attach_d11080(&component, resource, context);
    return object;
}

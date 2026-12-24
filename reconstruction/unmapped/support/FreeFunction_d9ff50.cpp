// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd9ff50 Functiond9ff50
// Adapted bodies: none.
#include "FreeFunction_d9ff50.h"

// Initialize the object, retain an optional handle and attach its channel.
Object_d9ff50* Functiond9ff50(Object_d9ff50* object, Source_d9ff50* source, void* handle)
{
    Initialize_d9ff50(object, source, handle);
    object->methods = g_methods_d9ff50;
    object->channel.methods = g_channelMethods_d9ff50;
    object->handle = handle ? Acquire_d9ff50(handle) : nullptr;
    Attach_d9ff50(&object->channel, &source->provider, Select_d9ff50(source->provider, 11));
    return object;
}

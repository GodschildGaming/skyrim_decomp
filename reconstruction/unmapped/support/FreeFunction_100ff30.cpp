// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100ff30 Function100ff30
// Adapted bodies: none.
#include "FreeFunction_100ff30.h"

// Allocate an object and pass its slot to the service for initialization.
Object_100ff30* Function100ff30(void*, void* first, void* second, void*)
{
    auto object = new Object_100ff30;
    auto service = ServiceInstance_100ff30;
// BUG: The slot address is passed even if allocation fails.
    service->methods->attach(service, first, second, 0, &object->slot);
    return object;
}

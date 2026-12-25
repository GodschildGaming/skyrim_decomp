// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13c8080 Function13c8080
// CI hash: 0x13c8080 ?Function13c8080@@YA?AUResult13c8080@@AEBUShared13c8080@@PEBQEAX1PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_13c8080.h"

// Create an object with a retained input and return its release callback.
Result13c8080 Function13c8080(const Shared13c8080& source,
                              void* const* a, void* const* b, void* context)
{
    void* storage = Allocate13c8080(sizeof(Object13c8080));
    return {new (storage) Object13c8080(source, *a, *b, context), Release13c8080};
}

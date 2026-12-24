// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1319190 Function1319190
// Adapted bodies: none.
#include "FreeFunction_1319190.h"

// Allocate and initialize an object and pair it with its release callback.
Handle1319190* Function1319190(Handle1319190* result, const unsigned* a, const unsigned* b,
    void* context, const unsigned char* mode, void* arg, void* owner)
{
    void* storage = Allocate1319190(0x170);
    result->object = Init1319190(storage, *a, *b, context, *mode, arg, owner);
    result->release = Release1319190;
    return result;
}

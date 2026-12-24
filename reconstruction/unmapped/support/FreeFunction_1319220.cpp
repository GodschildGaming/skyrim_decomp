// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1319220 Function1319220
// Adapted bodies: none.
#include "FreeFunction_1319220.h"

// Allocate and initialize an object and pair it with its release callback.
Handle1319220* Function1319220(Handle1319220* result, const int* first, const int* second,
    void* context, const unsigned char* mode, void* source, void* options)
{
    void* storage = g_allocate1319220(0x170);
    result->object = Initialize1319220(storage, *first, *second, context, *mode, source, options);
    result->release = Release1319220;
    return result;
}

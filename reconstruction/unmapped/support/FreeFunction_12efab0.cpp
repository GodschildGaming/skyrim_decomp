// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12efab0 Function12efab0
// CI hash: 0x12efab0 ?Function12efab0@@YAPEAXPEAX0000@Z
// Adapted bodies: none.
#include "FreeFunction_12efab0.h"

// Create a resource and release it if registration leaves ownership here.
void* Function12efab0(void* output, void* source, void* options, void* data, void* extra)
{
    void* storage = allocate12efab0(0x21FE0);
    Owner12efab0 owner{
        create12efab0(storage, source, options, data, extra, false),
        destroy12efab0
    };
    register12efab0(context12efab0()->registry, output, &owner);
    return output;
}

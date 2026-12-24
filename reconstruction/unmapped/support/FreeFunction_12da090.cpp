// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12da090 Function12da090
// Adapted bodies: none.
#include "FreeFunction_12da090.h"

// Allocate storage and pass shared ownership and both inputs to the builder.
Object_12da090* Function12da090(const std::shared_ptr<Object_12da090>& source, void** left, void** right, void* extra, void* options)
{
    void* storage = allocate_12da090(0x23040);
    return build_12da090(storage, source, *left, *right, extra, options);
}

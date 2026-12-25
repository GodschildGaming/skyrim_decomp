// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12266f0 Function12266f0
#include "FreeFunction_12266f0.h"

#include <new>

// Initializes an Obj12266f0 instance with default vector coordinates, zeroed fields, and caller arguments.
Obj12266f0* Function12266f0(Obj12266f0* a_obj, void* a_arg1, void* a_arg2)
{
// NOTE: original constructs directly into a_obj without null check.
    return new (a_obj) Obj12266f0(a_arg1, a_arg2);
}

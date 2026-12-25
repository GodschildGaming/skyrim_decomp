// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12efdb0 Function12efdb0
#include "FreeFunction_12efdb0.h"

// Allocates, constructs, and registers a managed object, returning the result descriptor.
Result12efdb0 Function12efdb0(SharedRef12efdb0 a_ref, void* a_arg2, void* a_arg3)
{
    void* mem = g_allocFn12efdb0(0x23040);
    void* obj = Construct12efdb0(mem, &a_ref, a_arg2, a_arg3);
    Holder12efdb0 holder(obj, &Destroy12efdb0);
// NOTE: original dereferences without null check.
    return GetManager12efdb0()->registry->Register(&holder);
}

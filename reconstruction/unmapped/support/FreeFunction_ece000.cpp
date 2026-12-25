// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xece000 Functionece000
// Adapted bodies: none
#include "FreeFunction_ece000.h"

#include <intrin.h>

// Initializes a_out with a_key and *a_ref, incrementing the reference count when non-null.
Pairece000* Functionece000(Pairece000* a_out, void* a_key, Refece000* const* a_ref)
{
    a_out->key00 = a_key;
    a_out->ref08 = *a_ref;
    if (*a_ref != nullptr) {
        // Atomically increment the shared reference count.
        _InterlockedIncrement(&(*a_ref)->refCount00);
    }
    return a_out;
}

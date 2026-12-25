// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120650 Function120650
// Adapted bodies: none
#include "FreeFunction_120650.h"

#include <intrin.h>

// Decrements a_obj->refCount08 atomically and forwards to g_mgr120650->Destroy when the count reaches zero.
void Function120650(RefObj_120650* a_obj)
{
    // Atomic reference-count decrement required for shared ownership release.
    if (_InterlockedDecrement(&a_obj->refCount08) == 0) {
        g_mgr120650->Destroy(a_obj);
    }
}

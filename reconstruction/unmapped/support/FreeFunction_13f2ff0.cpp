// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0x13340e0, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x13f2ff0 Function13f2ff0
// CI hash: 0x13f2ff0 ?Function13f2ff0@@YAPEAUValue13f2ff0@@PEAX@Z
// Adapted bodies: the compared body, from its twin 0x13340e0 (unmapped/support/FreeFunction_13340e0)
#include "FreeFunction_13f2ff0.h"

#include <new>

// Constructs a zeroed value in the given storage and returns it; returns null when the storage is null.
Value13f2ff0* Function13f2ff0(void* a_storage)
{
    if (a_storage == nullptr) {
        return nullptr;
    }
    return ::new (a_storage) Value13f2ff0();
}

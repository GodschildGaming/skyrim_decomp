// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13340e0 Function13340e0
// CI hash: 0x13340e0 ?Function13340e0@@YAPEAUValue13340e0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_13340e0.h"

#include <new>

// Constructs a zeroed value in the given storage and returns it; returns null when the storage is null.
Value13340e0* Function13340e0(void* a_storage)
{
    if (a_storage == nullptr) {
        return nullptr;
    }
    return ::new (a_storage) Value13340e0();
}

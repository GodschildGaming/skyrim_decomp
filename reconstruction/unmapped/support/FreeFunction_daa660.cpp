// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaa660 Functiondaa660
// Adapted bodies: none.
#include "FreeFunction_daa660.h"

static inline void Release_daa660(Handle_daa660* handle)
{
    if (handle && (handle->flags & 0x03ffffff)) {
        --handle->flags;
        Update_daa660(handle);
    }
}

// Drop the three handles and release shared storage on the last reference.
void Functiondaa660(Owner_daa660* owner)
{
    Release_daa660(owner->third);
    Release_daa660(owner->second);
    Release_daa660(owner->first);
    Shared_daa660* shared = owner->shared;
    if (shared && --shared->references <= 0) {
        Destroy_daa660(shared);
        g_heap_daa660->Free_daa660(shared);
    }
    DestroyBase_daa660(owner);
}

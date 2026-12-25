// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5056e0 Function5056e0
// Adapted bodies: none
#include "FreeFunction_5056e0.h"

// Invoke Slot6 on the indexed item when *a_indexPtr is within count124, or return null.
void* Function5056e0(Context5056e0* a_ctx, const std::uint32_t* a_indexPtr)
{
    Owner5056e0* owner = a_ctx->owner08;
    std::uint32_t index = *a_indexPtr;
    if (index < owner->count124) {
        return owner->items118[index]->Slot6();
    }
    return nullptr;
}

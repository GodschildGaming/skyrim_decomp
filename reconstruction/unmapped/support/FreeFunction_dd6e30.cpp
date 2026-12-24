// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd6e30 Functiondd6e30
// Adapted bodies: none.
#include "FreeFunction_dd6e30.h"

// Release owned buffers and state, then optionally free the object through the selected allocator.
Objectdd6e30* Functiondd6e30(Objectdd6e30* object, unsigned flags)
{
    object->dispatch = derivedMethodsdd6e30;
    pooldd6e30->methods->release(pooldd6e30, object->buffer);
    ClearItemsdd6e30(object->items, object->count);
    pooldd6e30->methods->release(pooldd6e30, object->items);
    ClearStatedd6e30(object->state);
    object->dispatch = baseMethodsdd6e30;
    if (flags & 1) {
        if (!(flags & 4))
            pooldd6e30->methods->release(pooldd6e30, object);
        else
            FreeSizeddd6e30(object, sizeof(Objectdd6e30));
    }
    return object;
}

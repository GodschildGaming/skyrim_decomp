// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f1e80 Function15f1e80
// Adapted bodies: none.
#include "FreeFunction_15f1e80.h"

// Append a copy of the callback, growing the list when storage is full.
void Function15f1e80(Owner_15f1e80* owner, Callback_15f1e80 callback)
{
    auto& list = owner->callbacks_15f1e80;
    if (list.limit_15f1e80 != list.end_15f1e80) {
        ::new (list.end_15f1e80) Callback_15f1e80(callback);
        ++list.end_15f1e80;
    } else {
        Grow_15f1e80(&list, list.end_15f1e80, &callback);
    }
}

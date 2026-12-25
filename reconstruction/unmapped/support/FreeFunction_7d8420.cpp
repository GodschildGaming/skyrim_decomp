// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7d8420 Function7d8420

#include "FreeFunction_7d8420.h"

// Acquires memory context 0x68 and the holder's spinlock, then destroys and frees its item array.
void Function7d8420(Holder7d8420* a_self)
{
    const MemContextGuard7d8420 memGuard(0x68u);
    const SpinLockGuard7d8420   lockGuard(&a_self->lock20);

    a_self->items08.Clear();
}

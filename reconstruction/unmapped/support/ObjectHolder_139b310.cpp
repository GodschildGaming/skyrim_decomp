// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x139b310 ObjectHolder_139b310::Release
// CI hash: 0x139b310 ?Release@ObjectHolder_139b310@@QEAAXXZ
// Adapted bodies: none.
#include "ObjectHolder_139b310.h"

// Destroys the object, if there is one, and gives its memory back when both global hooks are set.
void ObjectHolder_139b310::Release() noexcept
{
    if (HeldObject139b310* held = object) {
        held->~HeldObject139b310();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(held);
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1181100 Function1181100

#include "FreeFunction_1181100.h"

// Allocates and constructs an 0x80-byte object, configures and registers it with the owner, and returns it.
Obj1181100* Function1181100(
    Owner1181100* a_self,
    void*         a_arg1,
    void*         a_arg2,
    void*         a_arg3)
{
    void* const       mem = a_self->alloc20->Alloc(0x80u, 0u);
    Obj1181100* const obj = (mem != nullptr) ? InitObj1181100(mem, a_self) : nullptr;

    // NOTE: original dereferences obj unconditionally even if allocation returns null.
    obj->Slot12(a_arg2);

    if (a_arg3 == nullptr) {
        a_arg3 = &a_self->mgr18->sub330;
    }

    Register1181100(a_self, obj->Slot2C(), a_arg3, 0u, nullptr);
    obj->Slot05(a_arg1);
    return obj;
}

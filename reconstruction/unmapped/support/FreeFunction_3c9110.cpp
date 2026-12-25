// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3c9110 Function3c9110
// Adapted bodies: none
#include "FreeFunction_3c9110.h"

// Lazily allocates and initializes g_singleton_3c9110 with default data-handler entries and returns it.
Obj_3c9110* Function3c9110()
{
    // NOTE: original function dereferences g_singleton_3c9110 after allocation without a null check.
    if (g_singleton_3c9110 == nullptr) {
        Obj_3c9110* obj = new Obj_3c9110();
        g_singleton_3c9110 = obj;
        SetTemporary_1e6260(obj);
        g_singleton_3c9110->field158 = GetDefault_1ba840(g_dataHandler_3c9110, 0x0E, false);
        void* defA = GetDefault_1ba840(g_dataHandler_3c9110, 0x0A, false);
        Obj_3c9110* inst = g_singleton_3c9110;
        inst->field1C0 = defA;
        inst->Vfunc0A(0x400);
    }

    return g_singleton_3c9110;
}

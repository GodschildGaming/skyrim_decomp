// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa67c10 Functiona67c10
// Adapted bodies: none
#include "FreeFunction_a67c10.h"

// Resolves a default object's reference handle and clears it if the actor fails the condition check.
BSPointerHandle<Ref_a67c10>* Functiona67c10(void* a_context, BSPointerHandle<Ref_a67c10>* a_out)
{
    (void)a_context;
    DefaultObj_a67c10* obj1 = GetDefaultObject_a67c10(0x144);
    a_out->handle = 0;
    if (obj1) {
        DefaultObj_a67c10*          obj2 = GetDefaultObject_a67c10(0x145);
        BSPointerHandle<Ref_a67c10> temp;
        *a_out = *GetHandle_a67c10(obj1, &temp, 0);
        BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_a67c10>> ref(*a_out);
        if (ref) {
            Actor_a67c10* actor = (ref->formType1A == 0x3E) ? static_cast<Actor_a67c10*>(ref.get()) : nullptr;
            if (actor && !actor->CheckConditionF9(obj2)) {
                *a_out = g_nullHandle_a67c10;
            }
        }
    }
    return a_out;
}

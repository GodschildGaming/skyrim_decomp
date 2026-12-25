// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc1d10 Functiondc1d10
// Adapted bodies: none
#include "FreeFunction_dc1d10.h"

// Decrements the reference count bits of a_obj when non-zero and invokes its release helper.
static inline void ReleaseObj_dc1d10(Obj_dc1d10* a_obj)
{
    if (a_obj != nullptr && (a_obj->ref10 & 0x3FFFFFFu) != 0u) {
        --a_obj->ref10;
        Release_dc1d10(a_obj);
    }
}

// Queries a value through base20, resolves it to an object of type 7, updates obj78, and destroys the temporary value.
void Functiondc1d10(Self_dc1d10* a_self, Wrap_dc1d10* const* a_wrap, void* a_ctx)
{
    // NOTE: original function does not check a_self, a_wrap, or *a_wrap for null.
    Val_dc1d10 val;
    val.type00 = 0u;
    if (a_self->base20.vtbl00->GetVal58(&a_self->base20, a_wrap, &(*a_wrap)->key298, &val)) {
        Obj_dc1d10* obj = ToObj_dc1d10(&val, a_ctx);
        if (obj != nullptr && obj->base20.vtbl00->GetType10(&obj->base20) == 7) {
            obj->ref10 = (obj->ref10 + 1u) & 0x8FFFFFFFu;
            ReleaseObj_dc1d10(a_self->obj78);
            a_self->obj78 = obj;
        } else {
            ReleaseObj_dc1d10(a_self->obj78);
            a_self->obj78 = nullptr;
        }
    }
    DestroyVal_dc1d10(&val);
}

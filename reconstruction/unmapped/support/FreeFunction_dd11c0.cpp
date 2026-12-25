// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd11c0 Functiondd11c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_dd11c0.h"

// Queries sub-object 0x1B from a_self->obj30, invokes it with the looked-up string when present, writes the boolean result into a_self->res08, and releases the target.
void Functiondd11c0(Self_dd11c0* a_self)
{
    // NOTE: original function does not check a_self, a_self->res08, GetHolder_dd11c0(), or the looked-up Str_dd11c0 for null.
    if (a_self->obj30 == nullptr) {
        return;
    }

    Holder_dd11c0* const holder = GetHolder_dd11c0(a_self->obj30);
    Part_dd11c0* const part = &holder->part10;
    TargetPtr_dd11c0 target(part->vtbl00->Get18(part, 0x1Bu));
    bool result = false;
    if (target.ptr00 != nullptr) {
        Obj_dd11c0* const obj = a_self->obj30;
        Ctx_dd11c0* const ctx = GetCtx_dd11c0(a_self, 0u);
        StrHandle_dd11c0 str;
        ctx->LookupStr(&str, obj, -1, false);
        const void* const data = str.node00->data00;
        result = target->Invoke78(data);
    }

    Res_dd11c0* const res = a_self->res08;
    ResetRes_dd11c0(res);
    res->flag08 = result;
    res->type00 = 2u;
}

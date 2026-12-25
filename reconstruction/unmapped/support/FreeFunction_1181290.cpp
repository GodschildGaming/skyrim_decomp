// 0x1181290 Function1181290
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1181290.h"

// Obtains a 0x80-byte block from ctx->heap20, constructs an Obj_1181290, configures it with param, registers it using target (or ctx->owner18->sub330 if target is null), binds item at index -1, and returns the object.
// NOTE: original function does not check ctx, ctx->heap20, obj (when AllocBlock returns null), or ctx->owner18 (when target is null) for null.
Obj_1181290* Function1181290(Ctx_1181290* ctx, void* item, void* param, void* target) {
    void* mem = ctx->heap20->AllocBlock(0x80u, 0u);
    Obj_1181290* obj = (mem != nullptr) ? ConstructObj_1181290(mem, ctx) : nullptr;
    obj->SetParam(param);
    if (target == nullptr) {
        target = ctx->owner18->sub330;
    }
    RegisterObj_1181290(ctx, obj->QueryInfo(), target, 0u, nullptr);
    obj->SetItem(item, -1);
    return obj;
}

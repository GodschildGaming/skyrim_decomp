// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1181680 Function1181680
// Adapted bodies: none.
#include "FreeFunction_1181680.h"

#include <new>

// Creates an Obj1181680 from a_ctx's pool, configures its parent and target, registers its key, and returns it.
Obj1181680* Function1181680(Context1181680* a_ctx, void* a_target, void* a_parent, void* a_slot)
{
    // NOTE: original function does not check a_ctx, a_ctx->pool20, the newly created object, or a_ctx->owner18 for null.
    void* mem = a_ctx->pool20->AcquireBlock(sizeof(Obj1181680), 0u);
    Obj1181680* obj = (mem != nullptr) ? ::new (mem) Obj1181680(a_ctx) : nullptr;

    obj->SetParent(a_parent);
    obj->SetTarget(a_target, static_cast<std::size_t>(-1));
    if (a_slot == nullptr) {
        a_slot = &a_ctx->owner18->slot330;
    }

    void* key = obj->GetKey();
    RegisterObj1181680(a_ctx, key, a_slot, nullptr, nullptr);
    return obj;
}

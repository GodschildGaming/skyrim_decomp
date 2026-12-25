// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe55e40 Functione55e40
// Adapted bodies: none.

#include "FreeFunction_e55e40.h"

// Reuses a_ctx->iface10 when it matches type 0x1F and is unflagged, otherwise allocates a new object, assigns it to a_ctx->dst08, and releases the temporary reference.
void Functione55e40(Ctx_e55e40* a_ctx)
{
    // NOTE: original function does not check a_ctx or a_ctx->sub30 (and its allocator chain) for null.
    BaseRef_e55e40* obj;
    if (a_ctx->iface10 && a_ctx->iface10->GetType_e55e40() == 0x1Fu && !a_ctx->iface10->IsFlag_e55e40()) {
        obj = static_cast<Derived_e55e40*>(a_ctx->iface10);
        if (obj) {
            obj->ref10 = (obj->ref10 + 1u) & 0x8FFFFFFFu;
        }
    } else {
        void* mem = a_ctx->sub30->subF0->alloc520->Alloc_e55e40(0x88u, 0u);
        obj = mem ? InitObj_e55e40(mem, a_ctx->sub30) : nullptr;
    }

    SetObj_e55e40(a_ctx->dst08, obj);
    if (obj && (obj->ref10 & 0x3FFFFFFu) != 0u) {
        --obj->ref10;
        ReleaseObj_e55e40(obj);
    }
}

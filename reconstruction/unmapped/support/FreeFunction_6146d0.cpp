// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6146d0 Function6146d0
// Adapted bodies: none
#include "FreeFunction_6146d0.h"

// Opens a resource for a_self->key00 when state64 is not 1, initializes state 0 entries, applies the high or low handler, and deletes the resource.
void Function6146d0(Self_6146d0* a_self, Ctx_6146d0* a_ctx)
{
    // NOTE: original function does not check a_self or g_mgr_6146d0 for null.
    if (a_self->state64 == 1u) {
        return;
    }

    Ptr_6146d0 res = g_mgr_6146d0->Open(a_self->key00, 0u, 0u);
    if (res.ptr00 != nullptr) {
        if (a_self->state64 == 0u) {
            Init_6146d0(res.ptr00, a_self);
            if (CheckKey_6146d0(a_self->key00)) {
                CopyStr_6146d0(&a_self->str18, a_self);
            }
            a_self->state64 = 2u;
        }
        const std::int32_t val = a_self->val30;
        if (val >= g_threshold_6146d0) {
            ApplyHigh_6146d0(a_ctx, res.ptr00, a_self->u4C, a_self->u44, a_self->u48);
        } else {
            ApplyLow_6146d0(a_ctx, res.ptr00, a_self->u4C, a_self->u44, a_self->u48);
        }
    }
}

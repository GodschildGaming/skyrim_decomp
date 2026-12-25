// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13eb0 Functiona13eb0
// Adapted bodies: none
#include "FreeFunction_a13eb0.h"

// Resolves a_arg3 via a_self, then registers (a_target->id14, *a_name) in g_mgr_a13eb0 when a_target is non-null or logs g_errMsg_a13eb0 otherwise.
void Functiona13eb0(
    Self_a13eb0* a_self,
    std::uint32_t a_stackId,
    void* a_arg3,
    Target_a13eb0* a_target,
    const Str_a13eb0* a_name)
{
    // NOTE: original function does not check a_self or a_name for null.
    Reg_a13eb0* const reg = a_self->vtbl00->GetReg168(a_self);
    void* const key = reg->vtbl00->Resolve20(reg, 0x8Bu, a_arg3);
    if (a_target != nullptr) {
        Str_a13eb0 localStr(*a_name);
        Pair_a13eb0 pair(a_target->id14, localStr);
        Register_a13eb0(g_mgr_a13eb0, &pair, key);
    } else {
        a_self->vtbl00->Log10(a_self, g_errMsg_a13eb0, a_stackId, 2u);
    }
}

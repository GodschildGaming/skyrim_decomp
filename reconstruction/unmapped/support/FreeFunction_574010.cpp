// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x574010 Function574010
// Adapted bodies: none.

#include "FreeFunction_574010.h"

// Sets a numeric member derived from a_flag on a_target and invokes the owner's method with a_target.
void Function574010(Owner_574010* a_owner, std::uint8_t a_flag, void* a_unused, GfxVal_574010* a_target)
{
    // NOTE: original function does not check a_owner or a_target for null.
    (void)a_unused;
    {
        GfxVal_574010 val(static_cast<double>(static_cast<std::uint32_t>(a_flag) * 2u));
        SetMember_574010(
            a_target->objIface00,
            a_target->ptr10,
            g_propName_574010,
            &val,
            (a_target->type08 & 0x8Fu) == 8u);
    }

    InvokeMethod_574010(
        a_owner->val50.objIface00,
        a_owner->val50.ptr10,
        nullptr,
        g_methodName_574010,
        a_target,
        1u,
        (a_owner->val50.type08 & 0x8Fu) == 8u);
}

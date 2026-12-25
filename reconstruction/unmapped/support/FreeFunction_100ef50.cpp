// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100ef50 Function100ef50
// Adapted bodies: none
#include "FreeFunction_100ef50.h"

// Creates a resource from g_descs_100ef50[a_idx] and applies it to a_self->slotsA58[a_idx].ctx00 via g_dev_100ef50->Apply178.
Res_100ef50* Function100ef50(Self_100ef50* a_self, std::int32_t a_idx, std::uint32_t a_mode)
{
    // NOTE: original function does not check a_self, g_dev_100ef50, or CreateRes_100ef50() for null.
    void* const ctx = a_self->slotsA58[static_cast<std::uint32_t>(a_idx)].ctx00;
    const Desc_100ef50& desc = g_descs_100ef50[a_idx];
    Res_100ef50* const res = CreateRes_100ef50(&g_mgr_100ef50, desc.w00, desc.w04, 0u, a_mode, 0x1Cu, false);
    if (a_mode != 3u) {
        Obj_100ef50* obj;
        res->view10->vtbl00->GetObj38(res->view10, &obj);
        g_dev_100ef50->vtbl00->Apply178(g_dev_100ef50, obj, ctx);
        obj->vtbl00->Release10(obj);
    } else {
        g_dev_100ef50->vtbl00->Apply178(g_dev_100ef50, res->raw00, ctx);
    }
    return res;
}

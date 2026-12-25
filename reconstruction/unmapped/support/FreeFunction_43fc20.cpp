// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x43fc20 Function43fc20
// Adapted bodies: none.

#include "FreeFunction_43fc20.h"

// Selects the active LOD level on a holder's LOD data using global mode flags and camera distance.
void Function43fc20(const CameraCtx_43fc20* a_ctx, LodHolder_43fc20* a_holder, bool a_forceMax)
{
// NOTE: original dereferences a_ctx and a_holder without null check.
    LodData_43fc20* lod = a_holder->lodData180;
    if (!lod) {
        return;
    }

    std::int32_t lastIdx = static_cast<std::int32_t>(lod->count124) - 1;
    std::uint32_t baseLevel = (!g_flagA_43fc20 && lastIdx != 0) ? 1u : 0u;
    std::uint32_t maxLevel = lod->maxLevel122;
    if (baseLevel < maxLevel) {
        lod->currentLevel12C = static_cast<std::int32_t>(baseLevel);
    }

    if (!g_flagB_43fc20) {
        return;
    }

    if (!a_forceMax && a_ctx->dist80 > a_holder->threshold158) {
        return;
    }

    if (lastIdx >= -1 && lastIdx < static_cast<std::int32_t>(maxLevel)) {
        lod->currentLevel12C = lastIdx;
    }
}

// 0x15447a0 Function15447a0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_15447a0.h"

// Uploads shader parameters, updates the active render target if changed, and dispatches the shader.
void Function15447a0(
    ShaderHost_15447a0* host,
    std::int32_t targetIndex,
    std::int32_t passIndex,
    float paramX,
    float paramY)
{
    ShaderParams_15447a0 params;
    params.x = paramX;
    params.y = paramY;
    params.z = 0.0f;
    SetShaderParams_15447a0(host->shader, &params);

    void* const target =
        targetIndex == -1 ? nullptr : g_renderTargets_15447a0[targetIndex].resource;
    if (g_currentTarget_15447a0 != target) {
        g_stateFlagsA_15447a0 |= 1u;
        g_stateFlagsB_15447a0 |= 1u;
        g_currentTarget_15447a0 = target;
        g_targetDirty_15447a0 = true;
    }

    ApplyRendererState_15447a0(g_renderer_15447a0, 0, passIndex, 3, true);
    DispatchShader_15447a0(host->shader, 0);
    ApplyRendererState_15447a0(g_renderer_15447a0, 0, -1, 3, true);
}

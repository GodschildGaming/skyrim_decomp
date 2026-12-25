// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15447a0, ShaderHost_15447a0, ShaderParams_15447a0, RenderTargetSlot_15447a0: GUESS(low)
// SetShaderParams_15447a0, ApplyRendererState_15447a0, DispatchShader_15447a0: GUESS(low)
// g_renderTargets_15447a0, g_currentTarget_15447a0, g_stateFlagsA_15447a0, g_stateFlagsB_15447a0, g_targetDirty_15447a0, g_renderer_15447a0: GUESS(low)
#pragma once

#include <cstdint>

struct ShaderParams_15447a0 {
    float x;
    float y;
    float z;
};

struct ShaderHost_15447a0 {
    void* header;
    void* shader;
};

struct RenderTargetSlot_15447a0 {
    void* resource;
    std::uint8_t metadata[0x90];
};

static_assert(sizeof(RenderTargetSlot_15447a0) == 0x98, "RenderTargetSlot_15447a0 size");

extern RenderTargetSlot_15447a0 g_renderTargets_15447a0[];
extern void* g_currentTarget_15447a0;
extern std::uint32_t g_stateFlagsA_15447a0;
extern std::uint32_t g_stateFlagsB_15447a0;
extern bool g_targetDirty_15447a0;
extern std::uint8_t g_renderer_15447a0[];

void SetShaderParams_15447a0(void* shader, const ShaderParams_15447a0* params);
void ApplyRendererState_15447a0(void* renderer, std::int32_t slot, std::int32_t passIndex, std::int32_t mode, bool flag);
void DispatchShader_15447a0(void* shader, std::int32_t mode);

// Uploads shader parameters, updates the active render target slot if changed,
// and dispatches the image-space shader between renderer state transitions.
void Function15447a0(
    ShaderHost_15447a0* host,
    std::int32_t targetIndex,
    std::int32_t passIndex,
    float paramX,
    float paramY);  // compared: 0x15447a0

// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the texture slot helper follows reconstruction/bsshader/BSLightingShader_154c9a0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: SetPixelShaderView, from the slot test of the merged 0x154c9a0 (reconstruction/bsshader/BSLightingShader_154c9a0.cpp)
// RenderTargetManager_1540fc0::SetRenderTarget_10155b0: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// ShaderTargetPass_1540fc0, shader, enabled, depthTarget, renderTarget, Function1540fc0, SetPixelShaderView, g_renderer, g_renderTargetManager3335600, kFirstInputTarget, a_source, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSImagespaceShader_1565090.h"
#include "Renderer_1008c40.h"

// The merged headers that declare the render target manager with this callee clash with Renderer_1008c40.h,
// which declares the renderer's target arrays; this view holds the callee only.
class RenderTargetManager_1540fc0
{
public:
    void SetRenderTarget_10155b0(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);  // callee at 0x10155b0
};

namespace BSGraphics
{
    extern Renderer g_renderer;  // 0x3331f40
}

extern RenderTargetManager_1540fc0 g_renderTargetManager3335600;  // 0x3335600

// Makes a view the input of a pixel shader slot and marks the slot when that changes it.
inline void SetPixelShaderView(std::uint32_t a_slot, ID3D11ShaderResourceView* a_view)
{
    if (BSGraphics::g_shadowState.psResourceViews[a_slot] != a_view) {
        BSGraphics::g_shadowState.psResourceViews[a_slot] = a_view;
        BSGraphics::g_shadowState.psResourceModifiedBits |= (1u << a_slot);
    }
}

// An image space shader with the targets it works on. The merged ImageSpaceRange (BSImagespaceShader.h) is
// the same object, but it types the shader as void* and its header has no Render.
class ShaderTargetPass_1540fc0
{
public:
    std::int32_t Function1540fc0(std::int32_t a_source, std::int32_t a_target);  // compared: 0x1540fc0

    BSImagespaceShader* shader;        // 00
    bool                enabled;       // 08
    std::int32_t        depthTarget;   // 0C
    std::int32_t        renderTarget;  // 10
};
static_assert(offsetof(ShaderTargetPass_1540fc0, enabled) == 0x08, "enabled offset");
static_assert(offsetof(ShaderTargetPass_1540fc0, depthTarget) == 0x0C, "depthTarget offset");
static_assert(offsetof(ShaderTargetPass_1540fc0, renderTarget) == 0x10, "renderTarget offset");

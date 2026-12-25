// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the texture slot helper follows reconstruction/bsshader/BSLightingShader_154c9a0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: SetPixelShaderView, from the slot test of the merged 0x154c9a0 (reconstruction/bsshader/BSLightingShader_154c9a0.cpp)
// 0x1540fc0 ShaderTargetPass_1540fc0::Function1540fc0
// CI hash: 0x1540fc0 ?Function1540fc0@ShaderTargetPass_1540fc0@@QEAAHHH@Z
#include "ShaderTargetPass_1540fc0.h"

// Draws from a fixed target and a_source into a_target; returns the target that now holds the picture.
std::int32_t ShaderTargetPass_1540fc0::Function1540fc0(std::int32_t a_source, std::int32_t a_target)
{
    if (!enabled) {
        return a_source;
    }
    constexpr std::int32_t kFirstInputTarget = 112;
    SetPixelShaderView(0, BSGraphics::g_renderer.data.renderTargets[kFirstInputTarget].SRV);
    SetPixelShaderView(1, BSGraphics::g_renderer.data.renderTargets[a_source].SRV);
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, a_target, 3, true);
    shader->Render(nullptr);
    SetPixelShaderView(0, nullptr);
    SetPixelShaderView(1, nullptr);
    return a_target;
}

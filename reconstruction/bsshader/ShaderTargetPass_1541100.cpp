// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the object and the render target callee are declared by this author's unit for 0x1540fc0 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// 0x1541100 ShaderTargetPass_1541100::Function1541100
// CI hash: 0x1541100 ?Function1541100@ShaderTargetPass_1541100@@QEAAHH@Z
#include "ShaderTargetPass_1541100.h"

// Draws from the depth target into the pass's own target and applies the renderer state; returns 0, or a_source when the pass is off.
std::int32_t ShaderTargetPass_1541100::Function1541100(std::int32_t a_source)
{
    if (!enabled) {
        return a_source;
    }
    ShaderConstant_1541100 constant;
    constant.value = g_shaderValue20d9168;
    static_cast<BSImagespaceShader_1541100*>(shader)->Function158b430(&constant);

    ID3D11ShaderResourceView* const view = GetDepthView(BSGraphics::g_renderer, depthTarget);
    if (BSGraphics::g_shadowState.psResourceViews[0] != view) {
        BSGraphics::g_shadowState.psResourceModifiedBits |= 1u;
        BSGraphics::g_shadowState.unknown00 |= 1u;
        BSGraphics::g_shadowState.psResourceViews[0] = view;
        gFlag_1555260 = true;
    }

    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, renderTarget, 0, true);
    shader->Render(nullptr);
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, -1, 3, true);
    BSGraphics::g_renderer.UpdateRenderTargetsAndStates(false);
    return 0;
}

// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the object and the render target callee are declared by this author's unit for 0x1540fc0 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// ShaderTargetPass_1541100, Function1541100, BSImagespaceShader_1541100, ShaderConstant_1541100, value, unk04, a_data, Function158b430, GetDepthView, g_shaderValue20d9168, a_source, a_renderer, a_target: GUESS(low)
#pragma once

#include "ShaderTargetPass_1540fc0.h"
#include "../unmapped/support/FreeFunction_1555260.h"

// The pixel shader constant that 0x158b430 copies; this pass sets only the first of its four numbers.
struct ShaderConstant_1541100
{
    float value;     // 00
    float unk04[3];  // 04
};
static_assert(sizeof(ShaderConstant_1541100) == 0x10, "the upload copies sixteen bytes");

// The merged image space shader has no member for the upload; the merged Rendering_158b430 has it on a guessed owner.
class BSImagespaceShader_1541100 : public BSImagespaceShader
{
public:
    void Function158b430(const void* a_data);  // callee at 0x158b430
};

extern float g_shaderValue20d9168;  // 0x20d9168

// The view of a depth target that a shader can read, or none for target -1.
inline ID3D11ShaderResourceView* GetDepthView(const BSGraphics::Renderer& a_renderer, std::int32_t a_target)
{
    if (a_target == -1) {
        return nullptr;
    }
    return a_renderer.data.depthStencils[a_target].depthSRV;
}

// The object of ShaderTargetPass_1540fc0 with the step that writes to its own target.
class ShaderTargetPass_1541100 : public ShaderTargetPass_1540fc0
{
public:
    std::int32_t Function1541100(std::int32_t a_source);  // compared: 0x1541100
};

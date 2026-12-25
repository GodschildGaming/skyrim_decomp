// Source exposure: mixed (CrashLogger PDB names; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1558cc0 BSDistantTreeShaderProperty_1558cc0::GetRenderPasses
// CI hash: 0x1558cc0 ?GetRenderPasses@BSDistantTreeShaderProperty_1558cc0@@QEAAPEAURenderPassArray@BSShaderProperty@@PEAVBSGeometry@@IPEAVBSShaderAccumulator@@@Z
#include "BSDistantTreeShaderProperty_1558cc0.h"

namespace
{
    // guess: the four modes that draw from the second pass list.
    inline bool IsShadowMode(std::uint32_t a_mode)
    {
        return a_mode >= 0xC && a_mode <= 0xF;
    }
}

// Returns the pass list for the render mode; builds its single pass when the list is empty or out of date.
BSShaderProperty::RenderPassArray* BSDistantTreeShaderProperty_1558cc0::GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_mode, BSShaderAccumulator* a_accumulator)
{
    if (a_mode >= 0x10 && a_mode <= 0x11) {
        return nullptr;
    }
    if (a_mode >= 0x1A && a_mode <= 0x1B) {
        return Function14e7dd0(a_geometry);
    }

    RenderPassArray* const list = IsShadowMode(a_mode) ? &shadowPassList : &renderPassList;
    if (lastRenderPassState != 1 || !list->head) {
        list->Clear();
        BSShader* const shader = static_cast<BSShader*>(g_instance3486710);
        if (list == &shadowPassList) {
            BSRenderPass* const pass = list->AppendNew(shader, this, a_geometry, kDistantTreeShadowPass, 0, nullptr, nullptr, nullptr, nullptr);
            pass->accumulationHint = 7;
        } else {
            BSRenderPass* const pass = list->AppendNew(shader, this, a_geometry, kDistantTreePass, 0, nullptr, nullptr, nullptr, nullptr);
            pass->accumulationHint = 7;
        }
        lastRenderPassState = 1;
    }
    return list;
}

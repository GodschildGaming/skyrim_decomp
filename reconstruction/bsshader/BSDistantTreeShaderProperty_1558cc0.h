// Source exposure: mixed (CrashLogger PDB names; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSDistantTreeShaderProperty_1558cc0, GetRenderPasses: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// Function14e7dd0, IsShadowMode, shadowPassList, unk88, g_instance3486710, kDistantTreePass, kDistantTreeShadowPass, a_mode: GUESS(low)
#pragma once

#include "BSBloodSplatterShaderProperty_152d8b0.h"
#include "BSRenderPass_1560c80.h"

extern void* g_instance3486710;  // 0x3486710; the distant tree shader, declared as in the merged BSDistantTreeShader_1558f30.h

// The merged BSDistantTreeShaderProperty has a base without the pass list's members; this view uses the base that has them.
class BSDistantTreeShaderProperty_1558cc0 : public BSShaderProperty
{
public:
    enum : std::uint32_t
    {
        kDistantTreePass = 0x5C00002E,
        kDistantTreeShadowPass = 0x5C00002F
    };

    RenderPassArray* Function14e7dd0(BSGeometry* a_geometry);  // callee at 0x14e7dd0; a member of BSShaderProperty
    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_mode, BSShaderAccumulator* a_accumulator);  // compared: 0x1558cc0

    std::uint8_t    unk88[0x18];     // 88
    RenderPassArray shadowPassList;  // A0
};
static_assert(offsetof(BSDistantTreeShaderProperty_1558cc0, shadowPassList) == 0xA0, "shadowPassList offset");
static_assert(sizeof(BSDistantTreeShaderProperty_1558cc0) == 0xB0, "BSDistantTreeShaderProperty size");

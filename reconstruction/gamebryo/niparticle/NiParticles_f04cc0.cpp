// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, symbol-file and CrashLogger PDB names; sibling sources through the included shared headers).
// Code origin: adapted from the merged twins 0xef1a60 (reconstruction/gamebryo/nimain/BSTriShape_ef1a60.cpp) and 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// clone: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf04cc0 NiParticles_f04cc0::CreateClone
// CI hash: 0xf04cc0 ?CreateClone@NiParticles_f04cc0@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xf05380 NiParticles_f04cc0::CreateObject
// CI hash: 0xf05380 ?CreateObject@NiParticles_f04cc0@@SAPEAVNiObject@@XZ
// 0xf05780 NiParticles_f04cc0::CreateStreamObject
// CI hash: 0xf05780 ?CreateStreamObject@NiParticles_f04cc0@@SAPEAVNiObject@@XZ
// Adapted bodies: the compared bodies, from their twins 0xef1a60 (reconstruction/gamebryo/nimain/BSTriShape_ef1a60.cpp) and 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp); AutoMemContext::AutoMemContext comes from the shared header, which cites its source.
#include "NiParticles_f04cc0.h"

#include "bscore/AutoMemContext.h"

// Copies the geometry members and shares the vertex buffers; the particle data is not copied here.
NiObject* NiParticles_f04cc0::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3D);
    NiParticles_f04cc0* clone = new NiParticles_f04cc0;
    CopyMembers(clone, a_cloning);
    clone->unk160 = unk160;
    clone->unk162 = unk162;
    clone->unk164 = unk164;
    clone->unk166 = unk166;
    if (clone->rendererData) {
        g_renderer->ReleaseParticles(clone->rendererData);
    }
    if (rendererData) {
        g_renderer->AddRefParticles(rendererData);
        clone->rendererData = rendererData;
    }
    return clone;
}

// Builds an empty object under its memory context.
NiObject* NiParticles_f04cc0::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiParticles_f04cc0;
}

// Builds an empty object, under the same context.
NiObject* NiParticles_f04cc0::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new NiParticles_f04cc0;
}

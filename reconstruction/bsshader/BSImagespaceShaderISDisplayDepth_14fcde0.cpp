// Source exposure: mixed (the RTTI and the pinned image listing; CrashLogger PDB names; community declarations, and sibling names through bscore/BSTArray_3aa130.h: fo4-private@1b765c70).
// Code origin: follows BSImagespaceShaderISCompositeLensFlare_14fc270, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14fcde0 BSImagespaceShaderISDisplayDepth_14fcde0::BSImagespaceShaderISDisplayDepth_14fcde0
// CI hash: 0x14fcde0 ??0BSImagespaceShaderISDisplayDepth_14fcde0@@QEAA@XZ
// Adapted bodies: the constructor, from BSImagespaceShaderISCompositeLensFlare_14fc270.cpp of this project
#include "BSImagespaceShaderISDisplayDepth_14fcde0.h"

// Sets up the shader with room for three textures, its class and source names, one pixel constant and two
// samplers, then runs the base class's slot 0E.
BSImagespaceShaderISDisplayDepth_14fcde0::BSImagespaceShaderISDisplayDepth_14fcde0() :
    BSImagespaceShader_1564680(g_programName_1b3c9e8)
{
    Function_150b8f0(effectTextures, 3);
    className = g_className_1b3c9f8;
    sourceName = g_sourceName_1b3c8a0;
    const std::uint32_t used = pixelConstants.iSize;
    Reserve(pixelConstants, Larger(pixelConstants.QAllocSize(), used + 1));
    pixelConstants.Add(g_constantName_1a2d4bc);
    samplers.Add(g_firstSampler_1b3afc8);
    samplers.Add(g_secondSampler_1b3c8d0);
    unk1A0 = true;
    unk1A1 = false;
    Slot0E();
}

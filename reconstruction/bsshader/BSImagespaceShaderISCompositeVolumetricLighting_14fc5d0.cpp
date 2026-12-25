// Source exposure: mixed (the RTTI and the pinned image listing; CrashLogger PDB names; community declarations, and sibling names through bscore/BSTArray_3aa130.h: fo4-private@1b765c70).
// Code origin: follows BSImagespaceShaderISCompositeLensFlare_14fc270, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14fc5d0 BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0::BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0
// CI hash: 0x14fc5d0 ??0BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0@@QEAA@XZ
// Adapted bodies: the constructor, from BSImagespaceShaderISCompositeLensFlare_14fc270.cpp of this project
#include "BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0.h"

// Sets up the shader with room for three textures, its class and source names, one pixel constant and two
// samplers, then runs the base class's slot 0E.
BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0::BSImagespaceShaderISCompositeVolumetricLighting_14fc5d0() :
    BSImagespaceShader_1564680(g_programName_1b39760)
{
    Function_150b8f0(effectTextures, 3);
    className = g_className_1b39780;
    sourceName = g_sourceName_1b397b0;
    const std::uint32_t used = pixelConstants.iSize;
    Reserve(pixelConstants, Larger(pixelConstants.QAllocSize(), used + 1));
    pixelConstants.Add(g_constantName_1b397d8);
    samplers.Add(g_firstSampler_1b397f0);
    samplers.Add(g_secondSampler_1b39800);
    unk1A0 = true;
    unk1A1 = false;
    Slot0E();
}

// Source exposure: mixed (the RTTI and the pinned image listing; CrashLogger PDB names; community declarations, and sibling names through bscore/BSTArray_3aa130.h: fo4-private@1b765c70).
// Code origin: follows BSImagespaceShaderISCompositeLensFlare_14fc270, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderISDisplayDepth_14fcde0: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the class BSImagespaceShaderISDisplayDepth, with the address of its constructor added
// g_programName_1b3c9e8, g_className_1b3c9f8, g_sourceName_1b3c8a0, g_constantName_1a2d4bc, g_firstSampler_1b3afc8, g_secondSampler_1b3c8d0: GUESS(low); strings of the image, described where they are declared
#pragma once

#include "BSImagespaceShaderISCompositeLensFlare_14fc270.h"

extern const char g_programName_1b3c9e8[];  // the name given to the base class
extern const char g_className_1b3c9f8[];  // the name of the C++ class
extern const char g_sourceName_1b3c8a0[];  // the name of the shader source
extern const char g_constantName_1a2d4bc[];  // the name of the pixel constant
extern const char g_firstSampler_1b3afc8[];  // the name of the first sampler
extern const char g_secondSampler_1b3c8d0[];  // the name of the second sampler

// The merged BSImagespaceShaderISDisplayDepth.h declares this class with one method only: it has no base class, no members
// and no constructor, so the constructor cannot be written with it.
class BSImagespaceShaderISDisplayDepth_14fcde0 : public BSImagespaceShader_1564680
{
public:
    BSImagespaceShaderISDisplayDepth_14fcde0();  // compared: 0x14fcde0
};
static_assert(sizeof(BSImagespaceShaderISDisplayDepth_14fcde0) == 0x1A8, "BSImagespaceShaderISDisplayDepth_14fcde0 size");

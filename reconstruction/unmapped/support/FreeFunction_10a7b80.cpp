// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the statements follow the twin 0xffdf50 (gamebryo/nimain/Ownerffdf50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a7b80 CreateMeshShapeData10a7b80
// CI hash: 0x10a7b80 ?CreateMeshShapeData10a7b80@@YAPEAVMeshShapeData10a7b80@@XZ
// Adapted bodies: the compared body, from its twin 0xffdf50 (reconstruction/gamebryo/nimain/Ownerffdf50.cpp).
#include "FreeFunction_10a7b80.h"

// Makes a data object under the shape wrappers' allocation context.
MeshShapeData10a7b80* CreateMeshShapeData10a7b80()
{
    AutoMemContext context(0x35);
    return new MeshShapeData10a7b80;
}

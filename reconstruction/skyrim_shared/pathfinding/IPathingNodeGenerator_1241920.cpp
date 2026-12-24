// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing and its run-time type information).
// Code origin: constructor that stores one pointer; the class comes from the run-time type information, the array from the merged bscore/BSTArray.h.
// Adapted bodies: the compared body, from its twin 0x12c3e20 (skyrim/ai/movement/Unlock12c3e20).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1241920 IPathingNodeGenerator::IPathingNodeGenerator
// CI hash: 0x1241920 ??0IPathingNodeGenerator@@QEAA@PEAV?$BSScrapArray@UGeneratedNode_1241920@@@@@Z
#include "IPathingNodeGenerator_1241920.h"

// Remembers the array the generated nodes go to.
IPathingNodeGenerator::IPathingNodeGenerator(BSScrapArray<GeneratedNode_1241920>* a_nodes) :
    nodes(a_nodes)
{
}

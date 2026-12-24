// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing and its run-time type information).
// Code origin: constructor that stores one pointer; the class comes from the run-time type information, the array from the merged bscore/BSTArray.h.
// Adapted bodies: the compared body, from its twin 0x12c3e20 (skyrim/ai/movement/Unlock12c3e20).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPathingNodeGenerator: EXE_RTTI
// Func1_141129F20: CRASHLOGGER_PDB(59818@2026.10.24)
// GeneratedNode_1241920, nodes, a_nodes: GUESS(low); the function at 0x12418c0 passes the member to the scratch-array append at 0x1242160
// Slot02, Slot03, a_arg1, a_arg2: GUESS(low); neutral names, the parameters of the pure slots are not established
#pragma once

#include <cstddef>

#include "bscore/BSTArray.h"

// guess: a node the generator adds.
struct GeneratedNode_1241920;

// Base of the classes that produce the nodes of a path search.
struct IPathingNodeGenerator
{
    IPathingNodeGenerator(BSScrapArray<GeneratedNode_1241920>* a_nodes);

    virtual ~IPathingNodeGenerator();                                 // 00
    virtual bool Func1_141129F20(void* a_arg1, const float* a_arg2);  // 01
    virtual void Slot02() = 0;                                        // 02
    virtual void Slot03() = 0;                                        // 03

    BSScrapArray<GeneratedNode_1241920>* nodes;  // 08
};
static_assert(sizeof(IPathingNodeGenerator) == 0x10, "IPathingNodeGenerator size");

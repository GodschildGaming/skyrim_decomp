// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI; the class is declared in the included header
#pragma once

#include "BSTArray_ce0a20.h"
#include "../skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h"

// guess: the elements are the nodes that a path keeps away from. The combat path search at 0x85cce0, close to the compared function, removes
// nodes from such an array with the same steps in place. No caller of the compared function itself is known.
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "the step between two elements");

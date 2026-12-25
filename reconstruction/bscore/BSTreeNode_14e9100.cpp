// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e9100 BSTreeNode_14e9100::BSTreeNode_14e9100
// CI hash: 0x14e9100 ??0BSTreeNode_14e9100@@QEAA@XZ
// Adapted bodies: none
#include "BSTreeNode_14e9100.h"

// Builds a tree node whose two object arrays have room for eight entries, and clears one flag of the base node.
BSTreeNode_14e9100::BSTreeNode_14e9100() :
    unk174(0),
    unk178(0),
    unk180(nullptr),
    unk188(kInitialCapacity),
    unk1A0(kInitialCapacity)
{
    unk109 &= ~0x02;
}

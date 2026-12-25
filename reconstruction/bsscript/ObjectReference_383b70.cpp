// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; a sibling symbol name through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x383b70 ObjectReference_383b70::~ObjectReference_383b70
// CI hash: 0x383b70 ??1ObjectReference_383b70@@QEAA@XZ
// Adapted bodies: none.
#include "ObjectReference_383b70.h"

// Gives the reference up.
ObjectReference_383b70::~ObjectReference_383b70()
{
    Release(object);
}

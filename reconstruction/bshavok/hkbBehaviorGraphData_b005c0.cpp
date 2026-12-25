// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb005c0 hkbBehaviorGraphData::~hkbBehaviorGraphData
// CI hash: 0xb005c0 ??1hkbBehaviorGraphData@@UEAA@XZ
// Adapted bodies: the destructor of OwningArray_b005c0, from OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
#include "hkbBehaviorGraphData_b005c0.h"

// Gives up the initial values, which must be there; the members then destroy themselves, last one first.
hkbBehaviorGraphData::~hkbBehaviorGraphData()
{
    variableInitialValues->RemoveReference();
}

// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers through bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: adapted in part from the merged unit unmapped/support/BGSProcedureFollowExecState_46fad0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46f830 BGSProcedureFollowExecState_46f830::~BGSProcedureFollowExecState_46f830
// CI hash: 0x46f830 ??1BGSProcedureFollowExecState_46f830@@UEAA@XZ
// Adapted bodies: ReleaseLocation and ReleaseLocations, from 0x46fad0 (reconstruction/unmapped/support/BGSProcedureFollowExecState_46fad0.cpp)
#include "BGSProcedureFollowExecState_46f830.h"

// Gives the locations back; the object at 28 is then released by its own destructor.
BGSProcedureFollowExecState_46f830::~BGSProcedureFollowExecState_46f830()
{
    ReleaseLocations();
}

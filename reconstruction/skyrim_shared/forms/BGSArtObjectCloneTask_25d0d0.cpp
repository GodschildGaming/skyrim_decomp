// Source exposure: mixed (the executable's RTTI; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25d0d0 BGSArtObjectCloneTask::BGSArtObjectCloneTask
// CI hash: 0x25d0d0 ??0BGSArtObjectCloneTask@@QEAA@PEAX@Z
// Adapted bodies: none
#include "BGSArtObjectCloneTask_25d0d0.h"

// Starts with an empty collection for one resource and remembers the object to clone; there is no copy yet.
BGSArtObjectCloneTask::BGSArtObjectCloneTask(void* a_sourceObject) :
    sourceObject(a_sourceObject),
    cloned(nullptr),
    unk88(0)
{
}

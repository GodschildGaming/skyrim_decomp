// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x582270 Obj582270::~Obj582270
// CI hash: 0x582270 ??1Obj582270@@QEAA@XZ
// Adapted bodies: none.
#include "Obj582270.h"

// Lets go of both objects.
Obj582270::~Obj582270()
{
    Clear();
}

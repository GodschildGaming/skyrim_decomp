// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f8020 PathingRequestLOS::PathingRequestLOS
// CI hash: 0x4f8020 ??0PathingRequestLOS@@QEAA@XZ
// Adapted bodies: none
#include "PathingRequestLOS_4f8020.h"

// Starts an empty request with a value of 500 at 0x120.
PathingRequestLOS::PathingRequestLOS()
    : unk120(500.0f), unk124(0), unk128(nullptr), unk130(0)
{
}

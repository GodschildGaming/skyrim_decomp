// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed84b0 CacheDriveTask_ed84b0::CacheDriveTask_ed84b0
// CI hash: 0xed84b0 ??0CacheDriveTask_ed84b0@@QEAA@PEBD@Z
// Adapted bodies: none
#include "CacheDriveTask_ed84b0.h"

// Starts an empty task that keeps the name it is given.
CacheDriveTask_ed84b0::CacheDriveTask_ed84b0(const char* a_name)
    : name(a_name)
    , unk30(0)
    , unk38(false)
    , unk39(false)
{
}

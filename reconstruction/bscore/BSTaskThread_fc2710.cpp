// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc2710 BSTaskThread::BSTaskThread
// CI hash: 0xfc2710 ??0BSTaskThread@@QEAA@XZ
// Adapted bodies: none
#include "BSTaskThread_fc2710.h"

// The semaphore starts with its one slot free, and the event resets itself and starts unsignalled.
BSTaskThread::BSTaskThread() :
    pauseSemaphore(1, 1),
    unk60(false)
{
    taskEvent = CreateEventA(nullptr, 0, 0, nullptr);
}

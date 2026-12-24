// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe8640 g_cullJobList332e2e8 (initializer)
// CI hash: 0xe8640 ??__Eg_cullJobList332e2e8@@YAXXZ
// 0x17b2510 g_cullJobList332e2e8 (teardown)
// CI hash: 0x17b2510 ??__Fg_cullJobList332e2e8@@YAXXZ
// Adapted bodies: none.
#include "JobList_e8640.h"

// The job list to which 0xfee650 adds the culling jobs; 0xfeea70 waits for it.
JobList_e8640 g_cullJobList332e2e8(Obj17b2520::g_unk332e2f0, false, 128, 128, 1, workerCount, false, nullptr, false);

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x194cb0 BackgroundProcessThread_194cb0::BackgroundProcessThread_194cb0
// CI hash: 0x194cb0 ??0BackgroundProcessThread_194cb0@@QEAA@I@Z
// Adapted bodies: none.
#include "BackgroundProcessThread_194cb0.h"

// CrashLogger gives no parameter; the code passes one on to the queue.
// Makes the thread and its queue, which has six priorities.
BackgroundProcessThread_194cb0::BackgroundProcessThread_194cb0(std::uint32_t a_capacity) :
    pendingCount(0)
{
    AutoMemContext context(0x59);
    tasks = new TaskQueue_194cb0(6, a_capacity, 8);
}

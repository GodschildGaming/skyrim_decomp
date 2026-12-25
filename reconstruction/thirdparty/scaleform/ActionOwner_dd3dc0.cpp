// Source exposure: mixed (the pinned image listing; the merged CommonLibSSE-NG declarations of GRefCountNTSImpl.h; CrashLogger PDB names through it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd3dc0 ActionOwner::QueueCall<&RunActiondd5780>
// CI hash: 0xdd3dc0 ??$QueueCall@$1?RunActiondd5780@@YAXAEBVGASFnCall@@@Z@ActionOwner@@QEAAXXZ
// 0xdd3fd0 ActionOwner::QueueCall<&RunActiondd5800>
// CI hash: 0xdd3fd0 ??$QueueCall@$1?RunActiondd5800@@YAXAEBVGASFnCall@@@Z@ActionOwner@@QEAAXXZ
// Adapted bodies: none.
#include "ActionOwner_dd3dc0.h"

// The two functions that such an object asks for.
template void ActionOwner::QueueCall<&RunActiondd5780>();
template void ActionOwner::QueueCall<&RunActiondd5800>();

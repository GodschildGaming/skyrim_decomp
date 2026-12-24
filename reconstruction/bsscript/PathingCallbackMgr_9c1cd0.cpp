// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTEventSink.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c1cd0 SkyrimScript::PathingCallbackMgr::~PathingCallbackMgr
// CI hash: 0x9c1cd0 ??1PathingCallbackMgr@SkyrimScript@@UEAA@XZ
// 0x9c2ab0 SkyrimScript::PathingCallbackMgr::~PathingCallbackMgr (scalar deleting destructor)
// CI hash: 0x9c2ab0 ??_GPathingCallbackMgr@SkyrimScript@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "PathingCallbackMgr_9c1cd0.h"

// Stops listening for path events. The members and bases then release the callbacks and the live pointer.
SkyrimScript::PathingCallbackMgr::~PathingCallbackMgr()
{
    if (g_pathEventManager) {
        g_pathEventManager->sinks.Remove(this);
    }
}

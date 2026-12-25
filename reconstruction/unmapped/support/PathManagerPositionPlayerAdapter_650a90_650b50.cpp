// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x650b50 PathManagerPositionPlayerAdapter_650a90::ProcessEvent
// CI hash: 0x650b50 ?ProcessEvent@PathManagerPositionPlayerAdapter_650a90@@UEAA?AW4BSEventNotifyControl@@PEBUTESWaitStartEvent@@PEAV?$BSTEventSource@UTESWaitStartEvent@@@@@Z
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a90_650b50.h"

// Marks the shared state active when the player starts to wait.
BSEventNotifyControl PathManagerPositionPlayerAdapter_650a90::ProcessEvent(const TESWaitStartEvent*, BSTEventSource<TESWaitStartEvent>*)
{
    ScopedCtx_147420 scope(kPathManagerContext);
    Function4d45c0()->activeFlag = true;
    return kEventContinue;
}

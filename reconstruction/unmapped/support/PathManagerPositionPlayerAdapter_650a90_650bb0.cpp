// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x650bb0 PathManagerPositionPlayerAdapter_650a90::ProcessEvent
// CI hash: 0x650bb0 ?ProcessEvent@PathManagerPositionPlayerAdapter_650a90@@UEAA?AW4BSEventNotifyControl@@PEBUTESWaitStopEvent@@PEAV?$BSTEventSource@UTESWaitStopEvent@@@@@Z
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a90_650bb0.h"

// Clears the active mark when the player stops waiting.
BSEventNotifyControl PathManagerPositionPlayerAdapter_650a90::ProcessEvent(const TESWaitStopEvent*, BSTEventSource<TESWaitStopEvent>*)
{
    ScopedCtx_147420 scope(kPathManagerContext);
    Function4d45c0()->activeFlag = false;
    return kEventContinue;
}

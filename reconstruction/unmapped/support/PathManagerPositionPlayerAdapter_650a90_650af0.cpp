// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x650af0 PathManagerPositionPlayerAdapter_650a90::ProcessEvent
// CI hash: 0x650af0 ?ProcessEvent@PathManagerPositionPlayerAdapter_650a90@@UEAA?AW4BSEventNotifyControl@@PEBUTESSleepStopEvent@@PEAV?$BSTEventSource@UTESSleepStopEvent@@@@@Z
// Adapted bodies: none
#include "PathManagerPositionPlayerAdapter_650a90_650af0.h"

// Clears the active mark when the player stops sleeping.
BSEventNotifyControl PathManagerPositionPlayerAdapter_650a90::ProcessEvent(const TESSleepStopEvent*, BSTEventSource<TESSleepStopEvent>*)
{
    ScopedCtx_147420 scope(kPathManagerContext);
    Function4d45c0()->activeFlag = false;
    return kEventContinue;
}

// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x6eaf40 P206Target::AIProcessTargetPrefix::ResetCache
// CI hash: 0x6eaf40 ?ResetCache@AIProcessTargetPrefix@P206Target@@QEAAXXZ
#include "AIProcessTargetPrefix_6eaf40.h"

// Marks the cached actor values of the process as out of date. Does nothing without a cache.
void P206Target::AIProcessTargetPrefix::ResetCache()
{
    if (cachedValues) {
        Function738dc0(cachedValues);
    }
}

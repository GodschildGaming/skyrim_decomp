// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// Function738dc0, a_values: GUESS(low)
// P206Target, AIProcessTargetPrefix, AIProcessTargetPrefix::ResetCache, CachedValues, cachedValues: from skyrim_shared/actors/ActorValueTargetPrefix.h, labelled there
#pragma once

#include "ActorValueTargetPrefix.h"

// Marks every entry of the two cached actor value arrays as out of date.
void Function738dc0(P206Target::CachedValues* a_values);  // callee at 0x738dc0, declared only

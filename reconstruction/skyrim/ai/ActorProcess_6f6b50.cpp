// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted from its matched twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6b50 ActorProcess_6f6b50::GetGreetActor
// CI hash: 0x6f6b50 ?GetGreetActor@ActorProcess_6f6b50@@QEBAAEAUObjectRefHandle@@AEAU2@@Z
// Adapted bodies: the compared body, from its twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp).
#include "ActorProcess_6f6b50.h"

// Copies the handle of the actor to greet, or the null handle when there is no high process data.
ObjectRefHandle& ActorProcess_6f6b50::GetGreetActor(ObjectRefHandle& a_handle) const
{
    a_handle = high ? high->greetActor : kNullHandle;
    return a_handle;
}

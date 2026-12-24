// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted from its matched twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f21c0 ActorProcess_6f21c0::Function6f21c0
// CI hash: 0x6f21c0 ?Function6f21c0@ActorProcess_6f21c0@@QEBAAEAUObjectRefHandle@@AEAU2@@Z
// Adapted bodies: the compared body, from its twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp).
#include "ActorProcess_6f21c0.h"

// Copies the handle at 0x36C of the high process data, or the null handle when there is no such data.
ObjectRefHandle& ActorProcess_6f21c0::Function6f21c0(ObjectRefHandle& a_handle) const
{
    a_handle = high ? high->handle36C : kNullHandle;
    return a_handle;
}

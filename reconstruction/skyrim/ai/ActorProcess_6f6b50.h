// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted from its matched twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f6b50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the partial view of ActorProcess with one more getter
// high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GetGreetActor, a_handle: GUESS(low)
#pragma once

#include "ActorProcess_6f21c0.h"

// The merged ActorProcess.h has no such getter.
class ActorProcess_6f6b50 : public ActorProcess_6f21c0
{
public:
    ObjectRefHandle& GetGreetActor(ObjectRefHandle& a_handle) const;  // compared: 0x6f6b50
};

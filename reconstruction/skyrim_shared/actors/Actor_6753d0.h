// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x646020.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x646020 (reconstruction/unmapped/leaves/Calendar_646020.cpp).
// Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// lastCheckHour48: GUESS(low); declared in the included header, the field that ActorProcess_6e66a0.h calls hourLastProcessed
// Actor_6753d0, Function6753d0: GUESS(low); the owner is inferred from the Actor functions around this one, no caller was found
#pragma once

#include "../../skyrim/ai/ProcessLists_77c280.h"

// View of Actor: the merged declaration has the process pointer but lacks this function.
class Actor_6753d0 : public Actor
{
public:
    float Function6753d0() const;  // compared: 0x6753d0
};

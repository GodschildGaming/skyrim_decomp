// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x692320 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_694830: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged Actor view plus the member function compared here
// ActorProcess_694830: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged ActorProcess plus the callee
// Actor_694830::Function694830, ActorProcess_694830::Function6f71b0, a_value: GUESS(low)
#pragma once

#include "skyrim/ai/ActorProcess.h"
#include "skyrim_shared/actors/Actor_6740b0.h"

// The merged ActorProcess lacks this setter; reconstruction/leaves/NullSafeFieldSet.cpp compares it under a stand-in holder.
class ActorProcess_694830 : public ActorProcess
{
public:
    void Function6f71b0(bool a_value);  // callee at 0x6f71b0, declared only
};

class Actor_694830 : public Actor
{
public:
    void Function694830(bool a_value);
};

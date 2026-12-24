// Source exposure: mixed (the pinned image listing; through the included merged headers, its RTTI, community declarations, CrashLogger PDB and address library names).
// Code origin: adapted from the merged twin skyrim_shared/actors/Actor.cpp (0x6d92b0) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor (the base): CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6d9290, Actor_6d9290::GetVoiceTimeElapsed: GUESS(low)
#pragma once

#include "../../skyrim/ai/ActorProcess_700020.h"
#include "Actor_6740b0.h"

// The merged Actor lacks only this getter.
class Actor_6d9290 : public Actor
{
public:
    float GetVoiceTimeElapsed() const;  // compared: 0x6d9290
};

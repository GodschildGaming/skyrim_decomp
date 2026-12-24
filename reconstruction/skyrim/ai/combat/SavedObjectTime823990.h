// Source exposure: mixed (the pinned image listing; through CombatBehaviorSavedData.h, run-time type information, GPL-3.0 CommonLibSSE fork declarations, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedObjectTime823990, SavedObjectTime8849a0, SavedObjectTime8aa8e0, SavedObjectTime8c73c0: GUESS(low) STANDIN
// object, time: GUESS(low)
// CombatObject, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// AITimer, AITimeStamp, AITimer::LoadGame, AITimeStamp::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// LoadObject: GUESS(low); from the included header
#pragma once

#include "CombatBehaviorSavedData.h"

// A behaviour that keeps a combat object and a time.
class SavedObjectTime823990
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object;  // 00
    AITimeStamp             time;    // 08
};

// A behaviour that keeps a combat object and a time.
class SavedObjectTime8849a0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object;  // 00
    AITimer                 time;    // 08
};

// A behaviour that keeps a combat object and a time.
class SavedObjectTime8aa8e0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object;  // 00
    AITimer                 time;    // 08
};

// A behaviour that keeps a combat object and a time.
class SavedObjectTime8c73c0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object;  // 00
    AITimer                 time;    // 08
};

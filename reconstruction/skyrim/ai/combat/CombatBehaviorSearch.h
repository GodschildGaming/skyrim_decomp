// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the search context and the search behaviors, split from CombatBehaviorSavedData.h for size; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextSearch, COMBAT_SEARCH_PRIORITY, CombatBehaviorSearch, CombatBehaviorSearchInvestigateDoor, CombatBehaviorSearchLocation: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// CombatBehaviorContextSearch::SaveGame, CombatBehaviorSearch::Enter, CombatBehaviorSearch::LoadGame, CombatBehaviorSearch::SaveGame, CombatBehaviorSearch::Exit, CombatBehaviorSearchInvestigateDoor::Enter, CombatBehaviorSearchInvestigateDoor::Exit, CombatBehaviorSearchInvestigateDoor::SaveGame, CombatBehaviorSearchInvestigateDoor::LoadGame, CombatBehaviorSearchLocation::Enter, CombatBehaviorSearchLocation::Exit, CombatBehaviorSearchLocation::SaveGame, CombatBehaviorSearchLocation::LoadGame, CombatBehaviorContextSearch::Enter, CombatBehaviorContextSearch::Exit, CombatBehaviorContextSearch::LoadGame, BGSWorldLocation::LoadGame: GUESS(low); named after the node slots that call them
// CombatBehaviorSearch::CombatBehaviorSearch, CombatBehaviorSearch::Update, CombatBehaviorSearch::object00, CombatBehaviorSearch::timer08, CombatBehaviorSearchInvestigateDoor::CombatBehaviorSearchInvestigateDoor, CombatBehaviorSearchInvestigateDoor::Update, CombatBehaviorSearchInvestigateDoor::object00, CombatBehaviorSearchInvestigateDoor::door, CombatBehaviorSearchInvestigateDoor::timer, CombatBehaviorSearchLocation::CombatBehaviorSearchLocation, CombatBehaviorSearchLocation::Update, CombatBehaviorSearchLocation::object00, CombatBehaviorSearchLocation::area, CombatBehaviorContextSearch::timer, CombatBehaviorContextSearch::priority, CombatBehaviorSearchPriority::CombatBehaviorSearchPriority, BGSWorldLocation::position, BGSWorldLocation::unk0C, CombatBehaviorSearchLocation::timer, CombatBehaviorSearchLocation::point: GUESS(low); the offsets, sizes, order and constants are from the listing
// BGSWorldLocation, BGSWorldLocation::space: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorSearchPriority: GUESS(low) STANDIN; the base is inferred from the constructors, which all do the same
#pragma once

#include "CombatBehaviorSavedData.h"

// Only the zero the nodes start a search with is known.
enum COMBAT_SEARCH_PRIORITY : int;

// The priority of the running search and the time since it began.
class CombatBehaviorContextSearch
{
public:
    CombatBehaviorContextSearch() : priority(COMBAT_SEARCH_PRIORITY(0)) {}

    void Enter() { timer.Start(1.0f); }
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer.LoadGame(a_buffer);
        a_buffer->LoadValue(priority);
    }

    AITimer                timer;     // 00
    COMBAT_SEARCH_PRIORITY priority;  // 08
};

// guess: the search behaviors share it; each hands its priority to the search context when it is built
class CombatBehaviorSearchPriority
{
public:
    CombatBehaviorSearchPriority(COMBAT_SEARCH_PRIORITY a_priority)
    {
        g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextSearch>()->priority = a_priority;
    }
};

// Guess from the name alone: looks for a lost target.
class CombatBehaviorSearch : public CombatBehaviorSearchPriority
{
public:
    CombatBehaviorSearch(COMBAT_SEARCH_PRIORITY a_priority = COMBAT_SEARCH_PRIORITY(0));  // callee at 0x8ce340
    void Enter();                                              // callee at 0x8c69a0
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        timer08.LoadGame(a_buffer);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveData(object00.get());
        timer08.SaveGame(a_buffer);
    }
    void Update();
    void Exit() {}

    NiPointer<CombatObject> object00;  // 00
    AITimer                 timer08;   // 08
};

// Guess from the name alone: looks behind a door.
class CombatBehaviorSearchInvestigateDoor
{
public:
    CombatBehaviorSearchInvestigateDoor() {}
    void Enter();  // callee at 0x8c8280
    void Update();
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    ObjectRefHandle         door;      // 08
    AITimer                 timer;     // 0C
};

// A position and the space that holds it.
class BGSWorldLocation
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x2a10c0

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// Guess from the name alone: looks through the area around a point.
class CombatBehaviorSearchLocation
{
public:
    CombatBehaviorSearchLocation(COMBAT_SEARCH_PRIORITY a_priority = COMBAT_SEARCH_PRIORITY(0));  // callee at 0x8ce3b0
    void Enter();                                                      // callee at 0x8c78c0
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        object00 = a_buffer->LoadObject();
        point.LoadGame(a_buffer);
        timer.LoadGame(a_buffer);
        const PathingStreamLoadGame stream(a_buffer);
        area.Function11b81e0(stream);
    }

    NiPointer<CombatObject> object00;  // 00
    AITimer                 timer;     // 08
    BGSWorldLocation        point;     // 10
    BSPathingLocation       area;      // 28
};

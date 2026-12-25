// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeCreateContextNodeBase_89de90: EXE_RTTI; with a suffix because other units have partial views of it
// CombatBehaviorContextFlankingMovement, CombatBehaviorContextFlee, CombatBehaviorContextHide, CombatBehaviorContextRangedMovement, CombatBehaviorContextCover: EXE_RTTI
// LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the function of the same slot in the merged CombatBehaviorTreeNode.h
// Resolve_89de90, a_thread, a_buffer, a_place, context, outer: GUESS(low)
#pragma once

#include "CombatBehaviorSavedData.h"

// The object at a place on a behavior stack, or null without a stack.
template <class T>
inline T* Resolve_89de90(const CombatBehaviorStack::ObjectPtr& a_place)
{
    return a_place.stack ? reinterpret_cast<T*>(a_place.stack->buffer + a_place.pos) : nullptr;
}

// The node that gives the nodes below it a context of their own.
// No data members: partial view of CombatBehaviorTreeCreateContextNodeBase_89de90.
template <class Context>
class CombatBehaviorTreeCreateContextNodeBase_89de90
{
public:
    void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorContextFlankingMovement;
class CombatBehaviorContextFlee;
class CombatBehaviorContextHide;
class CombatBehaviorContextRangedMovement;
class CombatBehaviorContextCover;

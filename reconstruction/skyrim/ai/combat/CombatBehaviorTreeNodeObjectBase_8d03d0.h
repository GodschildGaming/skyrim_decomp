// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, its template is in CombatBehaviorTreeNodeObjectBase_879640.h
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorSearchInvestigateDoor::LoadGame: GUESS(low); the body is written from the pinned image listing
#pragma once

#include "CombatActorLock.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Reads the door as a reference and keeps its handle, the empty one when nothing holds the door.
inline void CombatBehaviorSearchInvestigateDoor::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object00 = a_buffer->LoadObject();
    timer.LoadGame(a_buffer);
    TESObjectREFR* const reference = LoadForm<TESObjectREFR>(a_buffer);
    if (reference && (reference->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        door = gNullHandle;
    } else {
        const ObjectRefHandle handle(reference);
        door = handle;
    }
}

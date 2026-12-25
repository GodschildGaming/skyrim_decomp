// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the bodies are written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorSearch: declared and labelled in CombatBehaviorSearch.h
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Kept out of CombatBehaviorSearch.h: the node that enters the search calls this constructor at 0x8ce340, the node
// that loads it has the body in place.
inline CombatBehaviorSearch::CombatBehaviorSearch(COMBAT_SEARCH_PRIORITY a_priority) : CombatBehaviorSearchPriority(a_priority) {}

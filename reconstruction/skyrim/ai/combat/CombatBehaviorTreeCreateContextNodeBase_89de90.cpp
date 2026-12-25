// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x89de90 CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextFlankingMovement>::LoadGame
// CI hash: 0x89de90 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase_89de90@VCombatBehaviorContextFlankingMovement@@@@QEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// 0x8a8720 CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextFlee>::LoadGame
// CI hash: 0x8a8720 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase_89de90@VCombatBehaviorContextFlee@@@@QEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// 0x8a8800 CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextHide>::LoadGame
// CI hash: 0x8a8800 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase_89de90@VCombatBehaviorContextHide@@@@QEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// 0x8c61d0 CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextRangedMovement>::LoadGame
// CI hash: 0x8c61d0 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase_89de90@VCombatBehaviorContextRangedMovement@@@@QEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// 0x8d7610 CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextCover>::LoadGame
// CI hash: 0x8d7610 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase_89de90@VCombatBehaviorContextCover@@@@QEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.
#include "CombatBehaviorTreeCreateContextNodeBase_89de90.h"

// Puts the saved context on the thread's stack, then the place of the outer context, and makes the saved one current.
template <class Context>
void CombatBehaviorTreeCreateContextNodeBase_89de90<Context>::LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer)
{
    const CombatBehaviorStack::ObjectPtr context = a_thread->stack.New<NiPointer<CombatObject>>();
    *Resolve_89de90<NiPointer<CombatObject>>(context) = a_buffer->LoadObject();
    const CombatBehaviorStack::ObjectPtr outer = a_thread->currentContext;
    new (Resolve_89de90<CombatBehaviorStack::ObjectPtr>(a_thread->stack.Allocate(sizeof(outer)))) CombatBehaviorStack::ObjectPtr(outer);
    a_thread->currentContext = context;
}

template void CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextFlankingMovement>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextFlee>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextHide>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextRangedMovement>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase_89de90<CombatBehaviorContextCover>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);

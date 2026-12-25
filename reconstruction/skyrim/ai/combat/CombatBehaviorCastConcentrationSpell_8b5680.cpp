// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8b5680 ?Exit@CombatBehaviorCastConcentrationSpell_8b5680@@QEAAXXZ
// 0x8b5680 CombatBehaviorCastConcentrationSpell::Exit
// Adapted bodies: none
#include "CombatBehaviorCastConcentrationSpell_8b5680.h"

// Calls 0x8b4780 on the magic context when the word at 30 of its item is set.
void CombatBehaviorCastConcentrationSpell_8b5680::Exit()
{
    CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
    if (context->item->unk30 != 0) {
        context->Function8b4780();
    }
}

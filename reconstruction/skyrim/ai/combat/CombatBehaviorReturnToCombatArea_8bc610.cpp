// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8bc610 ?Update@CombatBehaviorReturnToCombatArea@@QEAAXXZ
// CI hash: 0x8c2830 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorReturnToCombatArea@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// 0x8bc610 CombatBehaviorReturnToCombatArea::Update
// 0x8c2830 CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::Slot04
// Adapted bodies: none
#include "CombatBehaviorReturnToCombatArea_8bc610.h"

namespace
{
// The state of a path that could not be followed.
constexpr std::uint32_t kPathFailed = 5;
}

// Advances the path; a failed one clears the flag of the object at 08 and fails the behavior, a finished one ends it.
void CombatBehaviorReturnToCombatArea::Update()
{
    CombatPathing8d8da0* const pathing = static_cast<CombatPathing8d8da0*>(object00.get());
    pathing->Function8d8da0();
    if (static_cast<CombatPathing8d8da0*>(object00.get())->unk14 == kPathFailed) {
        static_cast<CombatArea8bc610*>(object08.get())->unk2C = false;
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    } else if (!static_cast<CombatPathing8d8da0*>(object00.get())->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}

// Runs the update above on the behavior at the thread's current frame.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorReturnToCombatArea>::Slot04(CombatBehaviorThread*);

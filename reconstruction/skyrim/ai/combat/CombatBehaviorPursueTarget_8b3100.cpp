// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8b3100 ?Update@CombatBehaviorPursueTarget_8b3100@@QEAAXXZ
// 0x8b3100 CombatBehaviorPursueTarget::Update
// Adapted bodies: none
#include "CombatBehaviorPursueTarget_8b3100.h"

// Advances the path and ends the behavior once the path no longer runs.
void CombatBehaviorPursueTarget_8b3100::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}

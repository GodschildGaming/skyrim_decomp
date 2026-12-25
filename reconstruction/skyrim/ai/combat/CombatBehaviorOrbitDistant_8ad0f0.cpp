// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8ad0f0 ?Update@CombatBehaviorOrbitDistant_8ad0f0@@QEAAXXZ
// 0x8ad0f0 CombatBehaviorOrbitDistant::Update
// Adapted bodies: none
#include "CombatBehaviorOrbitDistant_8ad0f0.h"

// Advances the path and ends the behavior once the path no longer runs.
void CombatBehaviorOrbitDistant_8ad0f0::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}

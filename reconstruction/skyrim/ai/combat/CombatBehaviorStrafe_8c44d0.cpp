// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8c44d0 ?Update@CombatBehaviorStrafe_8c44d0@@QEAAXXZ
// 0x8c44d0 CombatBehaviorStrafe::Update
// Adapted bodies: none
#include "CombatBehaviorStrafe_8c44d0.h"

// Advances the path and ends the behavior once the path no longer runs or the callee at 0x86d700 says so.
void CombatBehaviorStrafe_8c44d0::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning() || Function86d700()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}

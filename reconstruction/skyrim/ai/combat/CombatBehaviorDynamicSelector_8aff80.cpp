// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8aff80 ?Enter@?$CombatBehaviorDynamicSelector_8aff80@VConditionalChildSelector_8aff80@@@@QEAAXXZ
// 0x8aff80 CombatBehaviorDynamicSelector<ConditionalChildSelector>::Enter
// Adapted bodies: none
#include "CombatBehaviorDynamicSelector_8aff80.h"

namespace
{
// What the selector returns when no child is eligible.
constexpr std::int32_t kNoChild = -1;
}

// Starts the first eligible child of the current node on a new thread; without one the behavior fails.
template <class SELECTOR>
void CombatBehaviorDynamicSelector_8aff80<SELECTOR>::Enter()
{
    child = this->Select(this->CurrentNode(), kNoChild);
    if (child != kNoChild) {
        childThread = this->CreateChildThread(child, true);
    } else {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    }
}

template void CombatBehaviorDynamicSelector_8aff80<ConditionalChildSelector_8aff80>::Enter();

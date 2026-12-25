// Source exposure: mixed (CrashLogger PDB names; community headers through bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the recycling follows the matched 0x484b80 (reconstruction/unmapped/support/BGSProcedureShoutExecState_484b80.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46a870 FleeExecStateChildren::RecycleChildren
// CI hash: 0x46a870 ?RecycleChildren@FleeExecStateChildren@@QEAAXXZ
// Adapted bodies: none
#include "FleeExecStateChildren_46a870.h"

// Gives the location and the procedure state back to their pools and forgets the references and the entries.
void FleeExecStateChildren::RecycleChildren()
{
    if (ShoutLocation_484b80* held = location) {
        const std::uint64_t id = held->GetTypeId();
        ShoutHandler_484b80* handler = GetLocationMgr_484b80()->Lookup(id);
        if (handler) {
            handler->Release(held);
        }
    }
    if (ShoutProcedure_484b80* held = procedure) {
        const std::uint64_t id = held->GetTypeId();
        ShoutHandler_484b80* handler = GetProcedureMgr_484b80()->Lookup(id);
        if (handler) {
            handler->Release(held);
        }
    }
    location = nullptr;
    procedure = nullptr;
    targetRef = g_invalidHandle219e55c;
    sourceRef = g_invalidHandle219e55c;
    entries.Clear();
}

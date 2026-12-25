// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; the pinned image listing and its import table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77c1e0 ProcessLists_77c1e0::UpdateLowActorsHelperJob
// CI hash: 0x77c1e0 ?UpdateLowActorsHelperJob@ProcessLists_77c1e0@@QEAAX_N@Z
// Adapted bodies: none
#include "ProcessLists_77c1e0.h"

// Helps with the low-process actors while schedules run, there is work left and nothing holds the lists back.
void ProcessLists_77c1e0::UpdateLowActorsHelperJob(bool a_arg1)
{
    if (runSchedules && GuardGlobal_323042c == 0 && !g_byte3245519 && g_gate324e9b8.unk00 < g_gate324e9b8.unk08) {
        HelperScope77c1e0 scope;
        Function77be80(a_arg1);
    }
}

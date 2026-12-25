// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1634a0 ExtraDataList_1634a0::Function1634a0
// CI hash: 0x1634a0 ?Function1634a0@ExtraDataList_1634a0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its look-alike 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
#include "ExtraDataList_1634a0.h"

// Sets the first state byte, adding the record when it is set and the list has none. Clearing it also
// removes the record when the second byte has its initial value.
void ExtraDataList_1634a0::Function1634a0(bool a_state)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraTerminalState* extra = static_cast<ExtraTerminalState*>(GetByType(kTerminalState));
    if (a_state) {
        if (!extra) {
            extra = new ExtraTerminalState();
            Add(extra);
        }
        extra->unk10 = a_state;
    } else if (extra) {
        extra->unk10 = false;
        if (extra->unk11 == -1) {
            RemoveExtraData_17fa30(extra, true);
        }
    }
}

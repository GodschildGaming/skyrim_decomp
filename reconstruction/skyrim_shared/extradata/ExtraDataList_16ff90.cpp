// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16ff90 ExtraDataList::Function16ff90
// CI hash: 0x16ff90 ?Function16ff90@ExtraDataList@@QEAAXAEAPEAX@Z
// Adapted bodies: none
#include "ExtraDataList_16ff90.h"

// Hands the saved havok buffer to its record, adding the record when the list has none. A record that
// already exists is reported and its old buffer freed first; an empty buffer removes the record.
void ExtraDataList::Function16ff90(void*& a_buffer)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!a_buffer) {
        RemoveByType(ExtraDataType::kSavedHavokData);
    } else {
        ExtraSavedHavokData* extra = static_cast<ExtraSavedHavokData*>(GetByType(ExtraDataType::kSavedHavokData));
        if (extra) {
            LogLoadGameError(g_message17eaa10);
            extra->ReleaseData185100();
        } else {
            extra = new ExtraSavedHavokData();
            Add(extra);
        }
        extra->savedData = a_buffer;
    }
}

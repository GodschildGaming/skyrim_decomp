// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16fd60 ExtraDataList::Function16fd60
// CI hash: 0x16fd60 ?Function16fd60@ExtraDataList@@QEAAXAEAPEAX@Z
// Adapted bodies: none
#include "ExtraDataList_16fd60.h"

// Hands the saved animation buffer to its record, adding the record when the list has none. A record that
// already exists is reported and its old buffer freed first; an empty buffer removes the record.
void ExtraDataList::Function16fd60(void*& a_buffer)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!a_buffer) {
        RemoveByType(ExtraDataType::kSavedAnimation);
    } else {
        ExtraSavedAnimation* extra = static_cast<ExtraSavedAnimation*>(GetByType(ExtraDataType::kSavedAnimation));
        if (extra) {
            LogLoadGameError(g_message17ea9c0);
            extra->ReleaseBuffer185000();
        } else {
            extra = new ExtraSavedAnimation();
            Add(extra);
        }
        extra->animationBuffer = a_buffer;
    }
}

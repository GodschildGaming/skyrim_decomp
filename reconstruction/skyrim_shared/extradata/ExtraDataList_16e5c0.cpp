// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16e5c0 ExtraDataList::Function16e5c0
// CI hash: 0x16e5c0 ?Function16e5c0@ExtraDataList@@QEAAXPEAVSeenData@@@Z
// Adapted bodies: none
#include "ExtraDataList_16e5c0.h"

// Gives the seen-data record the given data, deleting the data it held before, or adds a new record
// holding it; null data removes the record.
void ExtraDataList::Function16e5c0(SeenData* a_data)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (a_data) {
        ExtraSeenData* extra = static_cast<ExtraSeenData*>(GetByType(ExtraDataType::kSeenData));
        if (extra) {
            delete extra->data;
            extra->data = a_data;
        } else {
            extra = new ExtraSeenData();
            extra->data = a_data;
            Add(extra);
        }
    } else {
        RemoveByType(ExtraDataType::kSeenData);
    }
}

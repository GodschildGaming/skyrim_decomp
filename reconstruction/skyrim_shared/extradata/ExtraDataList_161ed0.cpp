// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x161ed0 ExtraDataList::Function161ed0
// CI hash: 0x161ed0 ?Function161ed0@ExtraDataList@@QEAAXPEAVTESObjectCELL@@@Z
// Adapted bodies: none
#include "ExtraDataList_161ed0.h"

// Adds a record of the persistent cell when the list has none; a null cell removes the record.
void ExtraDataList::Function161ed0(TESObjectCELL* a_cell)
{
    BSWriteLockGuard guard(_lock);
    ExtraPersistentCell* extra = static_cast<ExtraPersistentCell*>(GetByType(ExtraDataType::kPersistentCell));
    if (a_cell) {
        if (!extra) {
            Add(new ExtraPersistentCell(a_cell));
        }
    } else if (extra) {
        Remove17fa30(extra, true);
    }
}

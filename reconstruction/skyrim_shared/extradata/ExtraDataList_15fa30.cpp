// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15fa30 ExtraDataList::Function15fa30
// CI hash: 0x15fa30 ?Function15fa30@ExtraDataList@@QEAAPEAVExtraTeleport@@PEAUDoorTeleportData@@@Z
// Adapted bodies: the replacing branch follows the merged unit of 0x15f920 (reconstruction/skyrim_shared/extradata/ExtraDataList_15f920.cpp)
#include "ExtraDataList_15fa30.h"

// Gives the teleport record the given door data, freeing the data it held before, or adds a new record
// holding it. Without data the record is removed. Returns the record, also when it was just removed.
ExtraTeleport* ExtraDataList::Function15fa30(DoorTeleportData* a_data)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraTeleport* extra = static_cast<ExtraTeleport*>(GetByType(ExtraDataType::kTeleport));
    if (extra) {
        if (!a_data) {
            Remove17fa30(extra, true);
        } else {
            delete extra->teleportData;
            extra->teleportData = a_data;
        }
    } else if (a_data) {
        extra = new ExtraTeleport(a_data);
        Add(extra);
    }
    return extra;
}

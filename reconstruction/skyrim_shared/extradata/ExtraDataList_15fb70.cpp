// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15fb70 ExtraDataList::Function15fb70
// CI hash: 0x15fb70 ?Function15fb70@ExtraDataList@@QEAAPEAVExtraMapMarker@@PEAUMapMarkerData@@@Z
// Adapted bodies: the replacing branch follows the merged unit of 0x15f920 (reconstruction/skyrim_shared/extradata/ExtraDataList_15f920.cpp)
#include "ExtraDataList_15fb70.h"

// Gives the map marker record the given marker data, freeing the data it held before, or adds a new
// record holding it. Without data the record is removed. Returns the record, or null when there is none.
ExtraMapMarker* ExtraDataList::Function15fb70(MapMarkerData* a_data)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraMapMarker* extra = static_cast<ExtraMapMarker*>(GetByType(ExtraDataType::kMapMarker));
    if (extra) {
        if (!a_data) {
            Remove17fa30(extra, true);
            extra = nullptr;
        } else {
            delete extra->mapData;
            extra->mapData = a_data;
        }
    } else if (a_data) {
        extra = new ExtraMapMarker(a_data);
        Add(extra);
    }
    return extra;
}

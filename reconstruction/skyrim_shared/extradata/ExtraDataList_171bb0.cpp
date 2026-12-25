// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x171bb0 ExtraDataList_171bb0::Function171bb0
// CI hash: 0x171bb0 ?Function171bb0@ExtraDataList_171bb0@@QEAAXM@Z
// Adapted bodies: the compared body, from its look-alike 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
#include "ExtraDataList_171bb0.h"

// Stores the head tracking weight, adding its record when the list has none; the default value removes the record.
void ExtraDataList_171bb0::Function171bb0(float a_weight)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraHeadTrackingWeight* extra = static_cast<ExtraHeadTrackingWeight*>(GetByType(kHeadTrackingWeight));
    if (a_weight == 1.0f) {
        if (extra) {
            RemoveExtraData_17fa30(extra, true);
        }
    } else {
        if (!extra) {
            extra = new ExtraHeadTrackingWeight();
            Add(extra);
        }
        extra->weight = a_weight;
    }
}

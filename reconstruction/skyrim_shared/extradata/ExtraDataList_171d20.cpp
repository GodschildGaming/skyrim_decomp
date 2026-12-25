// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x171d20 ExtraDataList_171d20::Function171d20
// CI hash: 0x171d20 ?Function171d20@ExtraDataList_171d20@@QEAAXM@Z
// Adapted bodies: the compared body, from its look-alike 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
#include "ExtraDataList_171d20.h"

// Stores the favor cost, adding its record when the list has none; the default value removes the record.
void ExtraDataList_171d20::Function171d20(float a_cost)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraFavorCost* extra = static_cast<ExtraFavorCost*>(GetByType(kFavorCost));
    if (a_cost == 0.0f) {
        if (extra) {
            RemoveExtraData_17fa30(extra, true);
        }
    } else {
        if (!extra) {
            extra = new ExtraFavorCost();
            Add(extra);
        }
        extra->cost = a_cost;
    }
}

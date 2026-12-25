// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparison matches only under the fast floating-point recipe; the default adds an unordered check.
// 0x170c80 ExtraDataList::Function170c80
// CI hash: 0x170c80 ?Function170c80@ExtraDataList@@QEAAXM@Z
// Adapted bodies: the compared body follows its twin 0x164010 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
#include "ExtraDataList_170c80.h"

// Stores the health share in its record, adding the record when the list has none; full health removes
// the record.
void ExtraDataList::Function170c80(float a_percent)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraHealthPerc* extra = static_cast<ExtraHealthPerc*>(GetByType(ExtraDataType::kHealthPerc));
    if (a_percent != 1.0f) {
        if (!extra) {
            extra = new ExtraHealthPerc();
            Add(extra);
        }
        extra->healthPercent = a_percent;
    } else {
        Remove17fa30(extra, true);
    }
}

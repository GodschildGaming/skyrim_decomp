// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparison matches only under the fast floating-point recipe; the default adds an unordered check.
// 0x16e470 ExtraDataList::Function16e470
// CI hash: 0x16e470 ?Function16e470@ExtraDataList@@QEAAXM@Z
// Adapted bodies: none
#include "ExtraDataList_16e470.h"

// Stores the direction of north in its record, adding the record when the list has none; zero removes
// the record.
void ExtraDataList::Function16e470(float a_rotation)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (a_rotation != 0.0f) {
        ExtraNorthRotation* extra = static_cast<ExtraNorthRotation*>(GetByType(ExtraDataType::kNorthRotation));
        if (extra) {
            extra->northRot = a_rotation;
        } else {
            extra = new ExtraNorthRotation();
            extra->northRot = a_rotation;
            Add(extra);
        }
    } else {
        RemoveByType(ExtraDataType::kNorthRotation);
    }
}

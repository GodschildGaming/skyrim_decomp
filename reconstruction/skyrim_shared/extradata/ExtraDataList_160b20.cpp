// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160b20 ExtraDataList_160b20::Function160b20
// CI hash: 0x160b20 ?Function160b20@ExtraDataList_160b20@@QEAAXMM@Z
// Adapted bodies: the compared body, from its look-alike 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
#include "ExtraDataList_160b20.h"

// Stores both scales in the cached scale record, adding the record when the list has none; when
// either scale is zero a present record is removed.
void ExtraDataList_160b20::Function160b20(float a_scale3D, float a_refScale)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraCachedScale* extra = static_cast<ExtraCachedScale*>(GetByType(kCachedScale));
    if (extra) {
        if (a_scale3D != 0.0f && a_refScale != 0.0f) {
            extra->scale3D = a_scale3D;
            extra->refScale = a_refScale;
        } else {
            RemoveExtraData_17fa30(extra, true);
        }
    } else if (a_scale3D != 0.0f && a_refScale != 0.0f) {
        Add(new ExtraCachedScale(a_scale3D, a_refScale));
    }
}

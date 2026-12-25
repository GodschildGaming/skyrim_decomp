// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through bscore/MemoryManager.h; CrashLogger PDB names; through bscore/AutoMemContext.h, Fallout 4 symbol names and a CC0-1.0 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x431080 BSFaceGenKeyframeMultipleView::BSFaceGenKeyframeMultipleView
// CI hash: 0x431080 ??0BSFaceGenKeyframeMultipleView@@QEAA@IIPEBM@Z
// Adapted bodies: none.
#include "BSFaceGenKeyframeMultipleView_431080.h"

// Creates a keyframe with a copy of the given values, or with a_count reset values when there are none.
BSFaceGenKeyframeMultipleView::BSFaceGenKeyframeMultipleView(std::uint32_t a_type, std::uint32_t a_count, const float* a_values) :
    BSFaceGenKeyframeView(a_type)
{
    AutoMemContext context(kFaceGenMemoryContext);
    if (a_values) {
        values = new float[a_count];
        count = a_count;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            values[i] = a_values[i];
        }
        isUpdated = false;
    } else {
        values = nullptr;
        count = 0;
        SetCount(a_count, true);
        isUpdated = true;
    }
}

// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through bscore/MemoryManager.h; CrashLogger PDB names; through bscore/AutoMemContext.h, Fallout 4 symbol names and a CC0-1.0 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x431400 BSFaceGenKeyframeMultipleView::SetValues
// CI hash: 0x431400 ?SetValues@BSFaceGenKeyframeMultipleView@@QEAAXIIPEBM@Z
// Adapted bodies: none.
#include "BSFaceGenKeyframeMultipleView_431400.h"

// Sets the type and copies new values, with the time back at zero. When the count changes, the old
// values are released first.
// BUG: without new values the old ones are gone then, but the old count stays.
void BSFaceGenKeyframeMultipleView::SetValues(std::uint32_t a_type, std::uint32_t a_count, const float* a_values)
{
    AutoMemContext context(kFaceGenMemoryContext);
    type = a_type;
    timer = 0.0f;
    if (a_count != count) {
        ReleaseValues();
        if (!a_values || a_count == 0) {
            return;
        }
        count = a_count;
        values = new float[a_count];
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        values[i] = a_values[i];
    }
    isUpdated = false;
}

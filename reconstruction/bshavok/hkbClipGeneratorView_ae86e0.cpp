// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class view comes from hkbClipGeneratorView_ae79f0.h of this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae86e0 hkbClipGeneratorView::IsValid
// CI hash: 0xae86e0 ?IsValid@hkbClipGeneratorView@@QEBA_NAEAVhkStringPtrView@@@Z
// Adapted bodies: none.
#include "hkbClipGeneratorView_ae86e0.h"

// Checks that the clip can play: it needs an animation, a known playback mode and time left between the
// two crops. The first problem found is described in a_error.
bool hkbClipGeneratorView::IsValid(hkStringPtrView& a_error) const
{
    const hkaAnimationControlView* control = animationControl._ptr;
    if (!control && animationBindingIndex == -1) {
        a_error.Set(g_noAnimationText19e3658);
        return false;
    }
    if (mode <= kLastPlaybackMode) {
        // BUG: a clip with a binding index but no control yet gets past the first test and is read here.
        const float duration = control->binding->animation->duration;
        if (!(duration - (cropEndAmountLocalTime + cropStartAmountLocalTime) > 0.0f)) {
            a_error.Set(g_badCropText19e3698);
            return false;
        }
        return true;
    }
    a_error.Set(g_badModeText19e3680);
    return false;
}

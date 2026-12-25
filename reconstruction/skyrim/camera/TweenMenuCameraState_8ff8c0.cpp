// Source exposure: mixed (community headers; the Fallout 3 sibling, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the NiPoint2 operators follow CommonLibSSE-NG
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe gives 304 bytes for this float code where the target has 287.
// 0x8ff8c0 TweenMenuCameraState::Function8ff8c0
// CI hash: 0x8ff8c0 ?Function8ff8c0@TweenMenuCameraState@@QEAAXXZ
// Adapted bodies: NiPoint2::NiPoint2, operator==, operator!=, operator-, operator*, operator*=, operator+= and SqrLength, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp and include/RE/N/NiPoint2.h (MIT); the camera method adapts none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14298 resembles NiPoint2::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14299 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TweenMenuCameraState_8ff8c0.h"

// Moves the added rotation and field of view one frame toward their targets; a step longer than what is left snaps to the target.
void TweenMenuCameraState::Function8ff8c0()
{
    if (currentAddedRot != targetAddedRot) {
        const NiPoint2 delta = targetAddedRot - currentAddedRot;
        NiPoint2 step = delta * g_frameSeconds327560c;
        step *= endingState ? g_tweenEndingSpeed20ba750 : g_tweenSpeed20ba738;
        if (step.SqrLength() > delta.SqrLength()) {
            currentAddedRot = targetAddedRot;
        } else {
            currentAddedRot += step;
        }
    }
    if (currentAddedFOV != targetAddedFOV) {
        const float step = g_tweenFOVSpeed20ba780 * g_frameSeconds327560c;
        if (std::fabs(step) > std::fabs(targetAddedFOV - currentAddedFOV)) {
            currentAddedFOV = targetAddedFOV;
        } else if (targetAddedFOV < currentAddedFOV) {
            currentAddedFOV -= step;
        } else {
            currentAddedFOV += step;
        }
    }
}

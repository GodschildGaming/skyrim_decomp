// Source exposure: mixed (the pinned image listing; community headers through reconstruction/gamebryo/nimain/NiNode_ee1330.h, whose point assignment is credited there to the Fallout 3 sibling).
// Code origin: original reconstruction from the pinned image listing; the point assignment used is the sibling-credited one of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a3480 Function7a3480
// CI hash: 0x7a3480 ?Function7a3480@@YAXAEAUNiPoint3@@AEBU1@AEAMM@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_7a3480.h"

// Moves a_current towards a_goal by the share of the time left that a_delta covers and takes a_delta off that time. When no
// more than a_delta is left, a_current becomes the goal and the time zero; with no time left nothing changes.
void Function7a3480(NiPoint3& a_current, const NiPoint3& a_goal, float& a_timeLeft, float a_delta)
{
    if (a_timeLeft > a_delta) {
        a_current += (a_goal - a_current) * a_delta * (1.0f / a_timeLeft);
        a_timeLeft -= a_delta;
    } else if (a_timeLeft > 0.0f) {
        a_current = a_goal;
        a_timeLeft = 0.0f;
    }
}

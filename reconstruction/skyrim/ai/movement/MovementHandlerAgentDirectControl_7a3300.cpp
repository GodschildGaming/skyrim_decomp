// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through reconstruction/bscore/BSReadWriteLock.h and reconstruction/gamebryo/nimain/NiNode_ee1330.h, whose point assignment is credited there to the Fallout 3 sibling).
// Code origin: original reconstruction from the pinned image listing; the point assignment used is the sibling-credited one of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a3300 MovementHandlerAgentDirectControl::Function7a3300
// CI hash: 0x7a3300 ?Function7a3300@MovementHandlerAgentDirectControl@@QEAAXAEBUNiPoint3@@M@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "MovementHandlerAgentDirectControl_7a3300.h"

// Stores a_value as the goal and a_blendTime as the time left, or sets the value at 30 at once when the time is too short.
void MovementHandlerAgentDirectControl::Function7a3300(const NiPoint3& a_value, float a_blendTime)
{
    BSWriteLockGuard guard(lock50);
    if (!(a_blendTime >= kMinimumBlendTime)) {
        SnapVec30(a_value);
    } else {
        vec68 = a_value;
        unk44 = a_blendTime;
    }
}

// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x7aba10 ??_GMovementTweenerAgentNodeFollower_7aba10@@UEAAPEAXI@Z
// 0x7aba10 MovementTweenerAgentNodeFollower::`scalar deleting destructor'
// Adapted bodies: none
#include "MovementTweenerAgentNodeFollower_7aba10.h"

// Signs off from the target and forgets it; the object at 38 is released after that.
MovementTweenerAgentNodeFollower_7aba10::~MovementTweenerAgentNodeFollower_7aba10()
{
    if (target28) {
        target28->Unregister(&g_followerKey);
        target28 = nullptr;
    }
}

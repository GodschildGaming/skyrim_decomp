// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin skyrim_shared/actors/ActorKnowledge_7c4030.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c3fc0 ActorKnowledge_7c3fc0::FinishDetection
// CI hash: 0x7c3fc0 ?FinishDetection@ActorKnowledge_7c3fc0@@QEAAXPEAVDetectionState@@@Z
// Adapted bodies: the compared body, from its twin 0x7c4030 (reconstruction/skyrim_shared/actors/ActorKnowledge_7c4030.cpp)
#include "ActorKnowledge_7c3fc0.h"

// Takes over the new state, marks the knowledge as no longer queued, then tells the listeners.
void ActorKnowledge_7c3fc0::FinishDetection(DetectionState* a_state)
{
    detectionState.Assign(a_state);
    queuedAt = kInvalidFloat_f63410;
    if (listeners.count != 0) {
        NotifyListeners();
    }
}

// Source exposure: mixed (community headers; CrashLogger PDB size; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cfe00 MovementAgentPathFollowerStandard_11cfe00::LimitSpeed
// CI hash: 0x11cfe00 ?LimitSpeed@MovementAgentPathFollowerStandard_11cfe00@@UEAAXAEAPEAUMovementData_11cfe00@@@Z
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cfe00.h"

namespace
{
    inline float Max11cfe00(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }
    inline float Min11cfe00(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }
}

// Lowers the speed of the movement data to what the path allows at the current rotation speed; it is never raised.
void MovementAgentPathFollowerStandard_11cfe00::LimitSpeed(MovementData_11cfe00*& a_data)
{
    BSReadLockGuard guard(pathLock);
    float pathSpeed = 0.0f;
    const float rotationSpeed = movementState->DoGetRotationSpeed();
    if (QuerySpeed(rotationSpeed, a_data->unk80, a_data->unk74, a_data->unk7C, &pathSpeed)) {
        const float current = a_data->speed;
        const float speed = movementState->Function11d6ac0(g_float20d3e78);
        a_data->speed = Min11cfe00(Max11cfe00(speed, pathSpeed), current);
    }
}

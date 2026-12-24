// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: stamped as a twin of 0x703030 (reconstruction/unmapped/support/Obj703030.cpp), with the class and member names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x703050 ActorProcess_703050::GetPathingDesiredRotationSpeed
// CI hash: 0x703050 ?GetPathingDesiredRotationSpeed@ActorProcess_703050@@QEBAPEBVNiPoint3@@XZ
// Adapted bodies: the compared body, from its twin 0x703030 (reconstruction/unmapped/support/Obj703030.cpp).
#include "ActorProcess_703050.h"

// Returns the desired rotation speed of the process's pathing, or the shared default point when there is no high process data.
const NiPoint3* ActorProcess_703050::GetPathingDesiredRotationSpeed() const
{
    if (high) {
        return &high->pathingDesiredRotationSpeed;
    }
    return &g_zeroPoint331c458;
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: stamped as a twin of 0x702fb0 (reconstruction/unmapped/support/Obj702fb0.cpp), with the class and member names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x702fd0 ActorProcess_702fd0::GetPathingCurrentRotationSpeed
// CI hash: 0x702fd0 ?GetPathingCurrentRotationSpeed@ActorProcess_702fd0@@QEBAPEBVNiPoint3@@XZ
// Adapted bodies: the compared body, from its twin 0x702fb0 (reconstruction/unmapped/support/Obj702fb0.cpp).
#include "ActorProcess_702fd0.h"

// Returns the current rotation speed of the process's pathing, or the shared default point when there is no high process data.
const NiPoint3* ActorProcess_702fd0::GetPathingCurrentRotationSpeed() const
{
    if (high) {
        return &high->pathingCurrentRotationSpeed;
    }
    return &g_zeroPoint331c458;
}

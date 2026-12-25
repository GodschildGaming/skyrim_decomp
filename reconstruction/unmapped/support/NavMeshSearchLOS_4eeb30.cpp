// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit for 0x4f0050 (unmapped/support/NavMeshSearchLOS_4f0050.cpp), which compares the deleting form of the same destructor; checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4eeb30 NavMeshSearchLOS::~NavMeshSearchLOS
// CI hash: 0x4eeb30 ??1NavMeshSearchLOS@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x4f0050 (reconstruction/unmapped/support/NavMeshSearchLOS_4f0050.cpp)
#include "NavMeshSearchLOS_4eeb30.h"

// Nothing of its own to release; the base class cleans up.
NavMeshSearchLOS::~NavMeshSearchLOS()
{
}

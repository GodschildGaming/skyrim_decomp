// Source exposure: mixed (CrashLogger PDB types; the pinned image listing).
// Code origin: adapted from the matched twin 0x4f7680 (skyrim_shared/pathfinding/PathingRequestFlyOrbit), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b1fb0 Obj3b1fb0::Function3b1fb0
// CI hash: 0x3b1fb0 ?Function3b1fb0@Obj3b1fb0@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: the compared body, from its twin 0x4f7680 (skyrim_shared/pathfinding/PathingRequestFlyOrbit)
#include "Obj3b1fb0.h"

// Stores the three coordinates of the point.
void Obj3b1fb0::Function3b1fb0(const NiPoint3& a_point)
{
    unk28.x = a_point.x;
    unk28.y = a_point.y;
    unk28.z = a_point.z;
}

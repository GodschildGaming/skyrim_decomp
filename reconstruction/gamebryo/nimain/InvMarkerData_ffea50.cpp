// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map; CrashLogger PDB names of the marker classes).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// The recipe is the fast-math one, as for other units of these folders: the comparisons with zero have no path for an unordered result.
// 0xffea50 InvMarkerData::SetXRot
// CI hash: 0xffea50 ?SetXRot@InvMarkerData@@QEAAXM@Z
// 0xffeaa0 InvMarkerData::SetYRot
// CI hash: 0xffeaa0 ?SetYRot@InvMarkerData@@QEAAXM@Z
// 0xffeaf0 InvMarkerData::SetZRot
// CI hash: 0xffeaf0 ?SetZRot@InvMarkerData@@QEAAXM@Z
// Adapted bodies: none
#include "InvMarkerData_ffea50.h"

// Stores an angle in radians as the rotation about the x axis.
void InvMarkerData::SetXRot(float angle)
{
    rotationX = ClampRotation(angle);
}

// Stores an angle in radians as the rotation about the y axis.
void InvMarkerData::SetYRot(float angle)
{
    rotationY = ClampRotation(angle);
}

// Stores an angle in radians as the rotation about the z axis.
void InvMarkerData::SetZRot(float angle)
{
    rotationZ = ClampRotation(angle);
}

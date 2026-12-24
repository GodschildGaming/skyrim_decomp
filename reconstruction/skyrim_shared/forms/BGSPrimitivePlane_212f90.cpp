// Source exposure: mixed (names from the 2013 map; CrashLogger PDB types; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x212f90 BGSPrimitivePlane::BGSPrimitivePlane
// CI hash: 0x212f90 ??0BGSPrimitivePlane@@QEAA@XZ
// 0x2132a0 BGSPrimitiveBox::BGSPrimitiveBox
// CI hash: 0x2132a0 ??0BGSPrimitiveBox@@QEAA@XZ
// 0x2136e0 BGSPrimitiveLine::BGSPrimitiveLine
// CI hash: 0x2136e0 ??0BGSPrimitiveLine@@QEAA@XZ
// 0x213780 BGSPrimitiveSphere::BGSPrimitiveSphere
// CI hash: 0x213780 ??0BGSPrimitiveSphere@@QEAA@XZ
// Adapted bodies: none.
#include "BGSPrimitivePlane_212f90.h"

// Makes a plane with no extent.
BGSPrimitivePlane::BGSPrimitivePlane()
{
    type = kPlane;
}

// Makes a box with no extent.
BGSPrimitiveBox::BGSPrimitiveBox()
{
    type = kBox;
}

// Makes a line with no extent.
BGSPrimitiveLine::BGSPrimitiveLine()
{
    type = kLine;
}

// Makes a sphere with no extent.
BGSPrimitiveSphere::BGSPrimitiveSphere()
{
    type = kSphere;
}

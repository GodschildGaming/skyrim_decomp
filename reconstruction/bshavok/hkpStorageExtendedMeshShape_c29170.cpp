// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc29170 hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// CI hash: 0xc29170 ??0hkpStorageExtendedMeshShape@@QEAA@MH@Z
// Adapted bodies: none.
#include "hkpStorageExtendedMeshShape_c29170.h"

// Builds the mesh and starts with no stored parts.
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(float a_radius, std::int32_t a_numBits) :
    hkpExtendedMeshShape(a_radius, a_numBits)
{
}

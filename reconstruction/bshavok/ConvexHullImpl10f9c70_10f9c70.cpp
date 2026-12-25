// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_113ffc0 (reconstruction/bshavok/hkgpMesh_113ffc0.h) in open pull request 4210 (commit ba18474b9a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0x10f9c70 ConvexHullImpl10f9c70::~ConvexHullImpl10f9c70
// CI hash: 0x10f9c70 ??1ConvexHullImpl10f9c70@@QEAA@XZ
// Adapted bodies: the destructor of OwningArray10f9c70, from OwningArray_113ffc0 (reconstruction/bshavok/hkgpMesh_113ffc0.h) in open pull request 4210 (commit ba18474b9a, same contributor, MIT).
#include "ConvexHullImpl10f9c70_10f9c70.h"

#include "unmapped/support/Obj10f0fb0.h"

// Calls 0x1100be0 on the hull data, presumably to empty it; the arrays and the mesh then destroy themselves, last one first.
ConvexHullImpl10f9c70::~ConvexHullImpl10f9c70()
{
    Callee1100be0(this, 0);
}

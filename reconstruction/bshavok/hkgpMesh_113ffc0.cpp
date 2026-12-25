// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0x113ffc0 hkgpMesh::~hkgpMesh
// CI hash: 0x113ffc0 ??1hkgpMesh@@UEAA@XZ
// Adapted bodies: the destructor of OwningArray_113ffc0, from OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
#include "hkgpMesh_113ffc0.h"

// Lets 0x1140120 do its work first; the members and the base part then destroy themselves, last one first.
hkgpMesh::~hkgpMesh()
{
    Function1140120();
}

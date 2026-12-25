// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d38a0 BSNavmeshReferenceObstacleArray::`scalar deleting destructor'
// CI hash: 0x4d38a0 ??_GBSNavmeshReferenceObstacleArray@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSNavmeshReferenceObstacleArray_4d38a0.h"

// emission helper, not compared: defined so the compiler emits the table and with it the deleting destructor.
BSNavmeshReferenceObstacleArray::BSNavmeshReferenceObstacleArray()
{
}

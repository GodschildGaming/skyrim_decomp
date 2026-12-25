// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the placement of the loading constructor follows reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb50830 hkpPointToPathConstraintData_b50830::FinishLoadedObject
// CI hash: 0xb50830 ?FinishLoadedObject@hkpPointToPathConstraintData_b50830@@SAXPEAXH@Z
// Adapted bodies: FinishLoadedObject, from the merged 0xb50660 (reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp).
#include "hkpPointToPathConstraintData_b50830.h"

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkpPointToPathConstraintData_b50830::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpPointToPathConstraintData_b50830(flag);
}

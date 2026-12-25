// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the placement of the loading constructor follows reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb50560 hkpPairCollisionFilter_b50560::FinishLoadedObject
// CI hash: 0xb50560 ?FinishLoadedObject@hkpPairCollisionFilter_b50560@@SAXPEAXH@Z
// CI hash: 0xb9b560 ?FinishLoadedObject@hkpDisableEntityCollisionFilter@@SAXPEAXH@Z
// 0xb9b560 hkpDisableEntityCollisionFilter::FinishLoadedObject
// Adapted bodies: FinishLoadedObject, from the merged 0xb50660 (reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp).
#include "hkpPairCollisionFilter_b50560.h"

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkpPairCollisionFilter_b50560::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpPairCollisionFilter_b50560(flag);
}

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkpDisableEntityCollisionFilter::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpDisableEntityCollisionFilter(flag);
}

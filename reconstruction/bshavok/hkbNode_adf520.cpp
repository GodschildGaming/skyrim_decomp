// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: stamped as a twin of the matched 0xadd460 (bshavok/hkbNamedEventPayload_add460): source copied, class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadf520 hkbNode_adf520::FinishLoadedObject
// CI hash: 0xadf520 ?FinishLoadedObject@hkbNode_adf520@@SAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xadd460 (bshavok/hkbNamedEventPayload_add460.cpp).
#include "hkbNode_adf520.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data. A missing object is allowed.
void hkbNode_adf520::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbNode(flag);
}

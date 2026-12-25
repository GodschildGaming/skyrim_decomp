// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file layout; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: stamped as a twin of the matched 0xadd460 (bshavok/hkbNamedEventPayload_add460): source copied, class replaced, one member added.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadd530 hkbNamedStringEventPayload_add530::FinishLoadedObject
// CI hash: 0xadd530 ?FinishLoadedObject@hkbNamedStringEventPayload_add530@@SAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xadd460 (bshavok/hkbNamedEventPayload_add460.cpp).
#include "hkbNamedStringEventPayload_add530.h"

// Runs the loaded-object constructor on an object in place. A missing object is allowed.
void hkbNamedStringEventPayload_add530::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbNamedStringEventPayload_add530(flag);
}

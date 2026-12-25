// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbStateMachine_adf9e0.cpp (0xadf9e0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadfa40 hkbStateMachineStateInfoadfa40::FinishLoadedObject
// CI hash: 0xadfa40 ?FinishLoadedObject@hkbStateMachineStateInfoadfa40@@SAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xadf9e0 (reconstruction/bshavok/hkbStateMachine_adf9e0.cpp).
#include "hkbStateMachineStateInfoadfa40.h"

// Runs the loaded-object constructor on an object in place.
void hkbStateMachineStateInfoadfa40::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbStateMachineStateInfoadfa40(flag);
}

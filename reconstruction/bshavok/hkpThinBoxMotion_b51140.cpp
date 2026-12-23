// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB layouts through the included shared headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit bshavok/hkSimpleLocalFrame_aaa150 (the loaded-object function); the constructors it runs are written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: reconstruction/bshavok/hkSimpleLocalFrame_aaa150.cpp
// 0xb51140 hkpThinBoxMotion::FinishLoadedObject
// CI hash: 0xb51140 ?FinishLoadedObject@hkpThinBoxMotion@@SAXPEAXH@Z
#include "hkpThinBoxMotion_b51140.h"

// Runs the loaded-object constructor on an object in place.
void hkpThinBoxMotion::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpThinBoxMotion(flag);
}

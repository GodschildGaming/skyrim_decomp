// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB layouts through the included shared headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit bshavok/hkSimpleLocalFrame_aaa150 (the loaded-object function); the constructors it runs are written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: reconstruction/bshavok/hkSimpleLocalFrame_aaa150.cpp
// 0xb511f0 hkpCharacterMotion::FinishLoadedObject
// CI hash: 0xb511f0 ?FinishLoadedObject@hkpCharacterMotion@@SAXPEAXH@Z
#include "hkpCharacterMotion_b511f0.h"

// Runs the loaded-object constructor on an object in place.
void hkpCharacterMotion::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpCharacterMotion(flag);
}

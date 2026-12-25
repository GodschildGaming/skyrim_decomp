// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbCharacterStringData_add100.h, community declarations and CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10d0ee0 hkbCharacterAddedInfo::FinishLoadedObject
// CI hash: 0x10d0ee0 ?FinishLoadedObject@hkbCharacterAddedInfo@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbCharacterAddedInfo_10d0ee0.h"

// Runs the loaded-object constructor on a character record in place, if there is one.
void hkbCharacterAddedInfo::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = a_finishing;
    if (a_object) {
        ::new (a_object) hkbCharacterAddedInfo(flag);
    }
}

// Source exposure: mixed (community headers; sibling symbol names; sibling source through the twin and the included list header; the pinned image listing).
// Code origin: adapted from the matched twin 0x3daf90 (reconstruction/skyrim_shared/quest/TESQuest_3daf90.cpp); the list type comes from the merged reconstruction/bsscript/Script_346560.h; element, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (through Script_346560.h; CC0-1.0)
// Adapted bodies: the compared body, from its twin 0x3daf90 (reconstruction/skyrim_shared/quest/TESQuest_3daf90.cpp); the list functions are those of the included merged header.
// 0x3477c0 ScriptCompileData_3477c0::ClearAllReferenceObjects
// CI hash: 0x3477c0 ?ClearAllReferenceObjects@ScriptCompileData_3477c0@@QEAAXXZ
#include "ScriptCompileData_3477c0.h"

// Deletes every referenced object collected for the script.
void ScriptCompileData_3477c0::ClearAllReferenceObjects()
{
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* list = &listRefObjects;
    while (list && !list->HoldsNothing()) {
        delete list->value;
        list->DropHead();
    }
}

// Source exposure: mixed (community declarations; permitted sibling game code through the matched twin; the pinned image listing).
// Code origin: adapted from the matched 0x346630 (reconstruction/bsscript/Script_346630.cpp), which adapts momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x347730 ScriptCompileLines::ReleaseLines
// CI hash: 0x347730 ?ReleaseLines@ScriptCompileLines@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x346630 (reconstruction/bsscript/Script_346630.cpp); its loop is adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (CC0-1.0)
#include "ScriptCompileLines_347730.h"

// Frees every line record and empties the list.
void ScriptCompileLines::ReleaseLines()
{
    BSSimpleList<CompiledLine*>* list = LineList();
    while (list && !list->HoldsNothing()) {
        delete list->value;
        list->DropHead();
    }
}

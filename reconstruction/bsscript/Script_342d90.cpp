// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; fo4-private through the included string header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled in the header
// 0x342d90 Script::DiffersFromCompileData
// Adapted bodies: Script::DiffersFromCompileData
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::DiffersFromCompileData body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Script_342d90.h"

bool Script::DiffersFromCompileData(ScriptCompileData* a_compiled)
{
    if (!g_editorIDQueryBusy21a3788) {
        g_editorIDQueryBusy21a3788 = true;
        const char* editorID = GetFormEditorID();
        g_editorIDQueryBusy21a3788 = false;
        if (editorID && static_cast<std::uint32_t>(std::strlen(editorID)) != 0 && a_compiled->name.CharCount() != 0) {
            if (_stricmp(GetFormEditorID(), a_compiled->name.Text()) != 0) {
                return true;
            }
        }
    }

    if (header.dataSize != a_compiled->header.dataSize || header.refObjectCount != a_compiled->header.refObjectCount) {
        return true;
    }
    const char* compiledCode = a_compiled->code;
    for (std::uint32_t i = 0; i < header.dataSize; ++i) {
        if (data[i] != compiledCode[i]) {
            return true;
        }
    }

    auto* theirVariable = &a_compiled->variables.head;
    auto* ourVariable = &variables.head;
    if (BSSimpleList<ScriptVariable*>::CountItems(theirVariable) != BSSimpleList<ScriptVariable*>::CountItems(ourVariable)) {
        return true;
    }
    for (; theirVariable && ourVariable; theirVariable = theirVariable->link, ourVariable = ourVariable->link) {
        if (theirVariable->value && ourVariable->value && theirVariable->value->DiffersFrom(ourVariable->value)) {
            return true;
        }
    }

    auto* theirObject = &a_compiled->refObjects.head;
    auto* ourObject = &refObjects.head;
    if (BSSimpleList<SCRIPT_REFERENCED_OBJECT*>::CountItems(theirObject) != BSSimpleList<SCRIPT_REFERENCED_OBJECT*>::CountItems(ourObject)) {
        return true;
    }
    for (; theirObject && ourObject; theirObject = theirObject->link, ourObject = ourObject->link) {
        if (theirObject->value && ourObject->value && theirObject->value->form != ourObject->value->form) {
            return true;
        }
    }
    return false;
}

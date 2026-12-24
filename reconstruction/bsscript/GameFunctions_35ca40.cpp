// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ca40 GameFunctions::SetClass
// Adapted bodies: none
#include "GameFunctions_35ca40.h"

// Reads a class and, when the calling reference is an actor whose base object is an NPC and a class was given, sets
// the NPC class and reinitializes the actor values. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetClass(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    TESClass* newClass = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &newClass)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor && newClass) {
            TESNPC* const npc = dynamic_cast<TESNPC*>(actor->data.objectReference);
            if (npc) {
                npc->SetClass(newClass);
                actor->InitValues();
            }
        }
    }
    return true;
}

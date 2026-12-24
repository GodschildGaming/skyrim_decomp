// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35f190 GameFunctions::DuplicateNPCStats
// Adapted bodies: none
#include "GameFunctions_35f190.h"

// Reads a source reference. When the calling reference is an actor, the source is set and both base objects are NPCs,
// gives the caller's NPC the source NPC's class and level, then has the actor set up its values again. Returns false
// when parsing fails, otherwise true.
bool GameFunctions::DuplicateNPCStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* sourceRef = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &sourceRef)) {
        return false;
    }
    Actor* const subject = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (subject && sourceRef) {
        TESNPC* const destNpc = dynamic_cast<TESNPC*>(subject->data.objectReference);
        TESNPC* const sourceNpc = dynamic_cast<TESNPC*>(sourceRef->data.objectReference);
        if (destNpc && sourceNpc) {
            destNpc->SetClass(sourceNpc->npcClass);
            destNpc->Function1dd430(sourceNpc->GetLevel());
            subject->InitValues();
        }
    }
    return true;
}

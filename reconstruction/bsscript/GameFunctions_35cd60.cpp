// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35cd60 GameFunctions::ForceFlee
// Adapted bodies: none
#include "GameFunctions_35cd60.h"

// Reads a cell and a reference. When the calling reference is set, is not the player, is an actor with a process and
// is not in combat, it makes that actor flee in combat mode toward the given cell and reference, with no reference to
// flee from and the default flee distances. Returns false when parsing fails, otherwise true.
bool GameFunctions::ForceFlee(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* fleeTarget = nullptr;
    TESObjectCELL* fleeCell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &fleeCell, &fleeTarget)) {
        return false;
    }
    if (a_thisObj != g_player3230778 && a_thisObj) {
        Actor* const subject = dynamic_cast<Actor*>(a_thisObj);
        if (subject && subject->currentProcess && !subject->IsInCombat()) {
            subject->InitiateFlee(nullptr, false, false, true, fleeCell, fleeTarget, kNoFleeDistance, kNoFleeDistance);
        }
    }
    return true;
}

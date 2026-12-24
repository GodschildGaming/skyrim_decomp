// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3612e0 GameFunctions::UseWeapon
// Adapted bodies: none
#include "GameFunctions_3612e0.h"

// Reads a weapon, a source and a target reference, a count, four integer switches (the first two default to 1) and a
// form. When the calling reference is an actor, stops its combat and passes all of them on to the actor (presumably
// to fire the weapon), each switch as a truth value. Returns false when parsing fails, otherwise true.
bool GameFunctions::UseWeapon(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectWEAP* weapon = nullptr;
    TESObjectREFR* source = nullptr;
    TESObjectREFR* target = nullptr;
    std::int32_t   shotCount = 0;
    std::int32_t   optionA = 1;
    std::int32_t   optionB = 1;
    std::int32_t   optionC = 0;
    std::int32_t   optionD = 0;
    TESAmmo*       ammo = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &weapon, &source, &target, &shotCount, &optionA, &optionB, &optionC, &optionD,
                                 &ammo)) {
        return false;
    }
    Actor* const subject = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (subject) {
        subject->StopCombat();
        subject->Function67fd10(weapon, source, target, shotCount, ammo, optionA != 0, optionB != 0, optionC != 0, optionD != 0);
    }
    return true;
}

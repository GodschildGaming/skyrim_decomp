// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358480 GameFunctions::GetPlayerControlsDisabled
// Adapted bodies: none
#include "GameFunctions_358480.h"

// Reads eight control flags (all 1 by default), turns movement, fighting, looking, sneaking and menu into the matching
// control flag bits (movement also covers jumping; the camera, activate and journal flags are read but unused), and
// asks the GetPlayerControlsDisabled condition with those bits, without a reference. Returns false when the
// parameters cannot be read, else true.
bool GameFunctions::GetPlayerControlsDisabled(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                              TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                              Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                              std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t movement = 1;
    std::int32_t activate = 1;
    std::int32_t fighting = 1;
    std::int32_t camSwitch = 1;
    std::int32_t looking = 1;
    std::int32_t sneaking = 1;
    std::int32_t menu = 1;
    std::int32_t journalTabs = 1;
    std::uint32_t controlFlags = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &movement, &fighting, &camSwitch, &looking, &sneaking, &menu, &activate,
                                 &journalTabs)) {
        return false;
    }
    if (movement) {
        controlFlags = UserEvents::kMovement | UserEvents::kJumping;
    }
    if (fighting) {
        controlFlags |= UserEvents::kFighting;
    }
    if (looking) {
        controlFlags |= UserEvents::kLooking;
    }
    if (sneaking) {
        controlFlags |= UserEvents::kSneaking;
    }
    if (menu) {
        controlFlags |= UserEvents::kMainFour;
    }
    ConditionFunctions::GetPlayerControlsDisabled(nullptr, reinterpret_cast<void*>(static_cast<std::uintptr_t>(controlFlags)),
                                                  nullptr, a_result);
    return true;
}

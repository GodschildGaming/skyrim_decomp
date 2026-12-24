// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358320 GameFunctions::DisablePlayerControls
// Adapted bodies: none
#include "GameFunctions_358320.h"

// Reads up to nine switches (movement, fighting, camera switch, looking, sneaking, menu, activate, journal tabs and
// the camera view to lock) and turns off the chosen player control groups; for menus it also closes menu input,
// presumably, before the controls are switched. Then it locks the chosen camera view switch, blocks activation and
// sets the journal-tabs byte when each is asked for. Returns false when parsing fails, otherwise true.
bool GameFunctions::DisablePlayerControls(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                          std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t movement = 1;
    std::int32_t activate = 1;
    std::int32_t fighting = 1;
    std::int32_t camSwitch = 0;
    std::int32_t looking = 0;
    std::int32_t sneaking = 0;
    std::int32_t menu = 0;
    std::int32_t journalTabs = 0;
    std::int32_t povType = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &movement, &fighting, &camSwitch, &looking, &sneaking, &menu, &activate,
                                 &journalTabs, &povType)) {
        return false;
    }
    UEFlag flags = UEFlag::kNone;
    if (movement) {
        flags = UEFlag::kMovement | UEFlag::kJumping;
    }
    if (fighting) {
        flags |= UEFlag::kFighting;
    }
    if (looking) {
        flags |= UEFlag::kLooking;
    }
    if (sneaking) {
        flags |= UEFlag::kSneaking;
    }
    if (menu) {
        flags |= UEFlag::kMainFour;
        g_global31dfd78->Function95f780();
    }
    g_controlMap31a5690->ToggleControls(flags, false, true);
    if (camSwitch) {
        g_playerControls31a5698->povLocks[povType] = true;
    }
    if (activate) {
        g_playerControls31a5698->Function7ae150(false);
    }
    if (journalTabs) {
        g_byte3258ec4 = true;
    }
    return true;
}

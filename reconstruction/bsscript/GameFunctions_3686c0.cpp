// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3686c0 GameFunctions::DualCast
// Adapted bodies: none
#include "GameFunctions_3686c0.h"

// When the calling reference is an actor other than the one in the global (presumably the player), reads a spell, a
// number it does not use and a reference. The actor then interrupts its casting, is handed the spell for slots 0 and
// 1, and the reference is passed to the last actor call. Returns false when the values cannot be read, else true.
bool GameFunctions::DualCast(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* const actor = a_thisObj->AsActor();
    if (actor && actor != g_actor31df300) {
        SpellItem*     spell = nullptr;
        TESObjectREFR* castTarget = nullptr;
        std::int32_t   unusedValue = 0;
        // The success path is written first, the order the compiled code keeps.
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &spell, &unusedValue, &castTarget)) {
            actor->InterruptCast_140631C80(false);
            actor->Function6d6d40(0, spell);
            actor->Function6d6d40(1, spell);
            actor->Function6d6930(castTarget);
        } else {
            return false;
        }
    }
    return true;
}

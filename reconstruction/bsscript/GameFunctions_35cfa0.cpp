// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35cfa0 GameFunctions::DoTrap
// Adapted bodies: none
#include "GameFunctions_35cfa0.h"

// When there is a calling reference and parsing succeeds, reads a reference, six numbers and a flag, fills a trap
// record with a handle to that reference, the numbers and whether the flag is set, and passes it to the calling
// reference's trap virtual. Returns true in every case, including a failed parse.
bool GameFunctions::DoTrap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        TESObjectREFR* trapRef = nullptr;
        float          value04 = 0.0F;
        float          value08 = 0.0F;
        float          value10 = 0.0F;
        float          value14 = 0.0F;
        float          value0C = 0.0F;
        float          value18 = 0.0F;
        std::int32_t   flagValue = 0;
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &trapRef, &value04, &value08, &value10, &value14, &value0C, &flagValue,
                                    &value18)) {
            TrapData trap;
            trap.handle = ObjectRefHandle(trapRef);
            trap.unk04 = value04;
            trap.unk08 = value08;
            trap.unk0C = value0C;
            trap.unk10 = value10;
            trap.unk14 = value14;
            trap.unk18 = value18;
            trap.unk1C = flagValue != 0;
            trap.unk40 = 0;
            a_thisObj->DoTrap1(trap);
        }
    }
    return true;
}

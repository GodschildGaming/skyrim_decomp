// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35c1e0 GameFunctions::SetGhost
// Adapted bodies: none
#include "GameFunctions_35c1e0.h"

// Reads a number and, when the calling reference is an actor, makes it a ghost when the number is positive and not
// a ghost otherwise. In console mode the number is printed. Returns false when it cannot be read, else true.
bool GameFunctions::SetGhost(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t ghost = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &ghost)) {
        return false;
    }
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor) {
        actor->SetIsGhost_1405D25E0(ghost > 0);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183e5f0, ghost);
    }
    return true;
}

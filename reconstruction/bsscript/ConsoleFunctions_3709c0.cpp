// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3709c0 ConsoleFunctions::ToggleAI
// Adapted bodies: none
#include "ConsoleFunctions_3709c0.h"

// Reads an optional actor; without one the calling reference is used when it is an actor. With an actor, flips
// whether its AI runs, passes the constant to a second actor call, and in console mode prints the actor's name and
// new state. Without any actor, toggles AI processing for all actors and in console mode prints the schedule flag
// as the new state. Returns false when the parameters cannot be read, else true.
bool ConsoleFunctions::ToggleAI(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* actor = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &actor)) {
        return false;
    }
    if (!actor) {
        actor = dynamic_cast<Actor*>(a_thisObj);
        if (!actor) {
            g_processLists219e570->Function77edb0();
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1840958, g_processLists219e570->runSchedules ? g_string17f4100 : g_string17f40fc);
            }
            return true;
        }
    }
    actor->Function688fb0(!TestBit(actor->boolBits, Actor::kProcessMeBit));
    actor->Function6a6050(unknownLocationConstant1b5be28);
    if (Script_tls_0x600) {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183dd98, actor->GetReferenceName(),
                            TestBit(actor->boolBits, Actor::kProcessMeBit) ? g_string17f4100 : g_string17f40fc);
    }
    return true;
}

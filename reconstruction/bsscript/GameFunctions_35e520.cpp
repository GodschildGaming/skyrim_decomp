// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35e520 GameFunctions::ToggleActorsAI
// Adapted bodies: none
#include "GameFunctions_35e520.h"

// When the calling reference is an actor, turns its AI off when it runs and on when it does not. In console mode the
// actor's name and its new state are printed. Always returns true.
bool GameFunctions::ToggleActorsAI(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                   ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor) {
        actor->Function688fb0(!TestBit(actor->boolBits, Actor::kProcessMeBit));
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183dd98, actor->GetReferenceName(),
                                TestBit(actor->boolBits, Actor::kProcessMeBit) ? g_string17f4100 : g_string17f40fc);
        }
    }
    return true;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355830 GameFunctions::ModFactionRank
// Adapted bodies: none
#include "GameFunctions_355830.h"

// Reads a faction and a rank change, clears the result and, when the calling reference is an actor and a faction was
// given, changes the actor's rank in it by the amount cut to 8 bits, telling the callee whether the actor is the
// player. Returns false only when the parameters cannot be read.
bool GameFunctions::ModFactionRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*  faction = nullptr;
    std::int32_t delta = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &delta)) {
        return false;
    }
    a_result = 0.0;
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && faction) {
        actor->ModFactionRank(faction, static_cast<std::int8_t>(delta), actor == g_player3230778);
    }
    return true;
}

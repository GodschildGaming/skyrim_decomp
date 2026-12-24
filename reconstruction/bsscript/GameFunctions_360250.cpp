// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360250 GameFunctions::SetAlly
// Adapted bodies: none
#include "GameFunctions_360250.h"

// Reads two factions and two friend flags. When both factions were given, makes each an ally of the other, or
// a friend of it when its flag is set, then clears the cached faction fight reactions. Clears the result.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::SetAlly(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*   faction = nullptr;
    TESFaction*   otherFaction = nullptr;
    std::uint32_t selfFriend = 0;
    std::uint32_t otherFriend = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &otherFaction, &selfFriend, &otherFriend)) {
        return false;
    }
    a_result = 0.0;
    if (otherFaction && faction) {
        // One call per reaction; a single call with a selected reaction does not compile to the same code.
        if (!selfFriend) {
            faction->SetFactionFightReaction(otherFaction, FIGHT_REACTION::kAlly);
        } else {
            faction->SetFactionFightReaction(otherFaction, FIGHT_REACTION::kFriend);
        }
        if (!otherFriend) {
            otherFaction->SetFactionFightReaction(faction, FIGHT_REACTION::kAlly);
        } else {
            otherFaction->SetFactionFightReaction(faction, FIGHT_REACTION::kFriend);
        }
        g_processLists219e570->ClearCachedFactionFightReactions();
    }
    return true;
}

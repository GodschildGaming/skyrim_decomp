// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360340 GameFunctions::SetEnemy
// Adapted bodies: none
#include "GameFunctions_360340.h"

// Reads two factions and two neutral flags. When both factions were given, makes each an enemy of the other, or
// neutral toward it when its flag is set, then clears the cached faction fight reactions. Clears the result.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::SetEnemy(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*   faction = nullptr;
    TESFaction*   otherFaction = nullptr;
    std::uint32_t selfNeutral = 0;
    std::uint32_t otherNeutral = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &otherFaction, &selfNeutral, &otherNeutral)) {
        return false;
    }
    a_result = 0.0;
    if (otherFaction && faction) {
        // One call per reaction; a single call with a selected reaction does not compile to the same code.
        if (!selfNeutral) {
            faction->SetFactionFightReaction(otherFaction, FIGHT_REACTION::kEnemy);
        } else {
            faction->SetFactionFightReaction(otherFaction, FIGHT_REACTION::kNeutral);
        }
        if (!otherNeutral) {
            otherFaction->SetFactionFightReaction(faction, FIGHT_REACTION::kEnemy);
        } else {
            otherFaction->SetFactionFightReaction(faction, FIGHT_REACTION::kNeutral);
        }
        g_processLists219e570->ClearCachedFactionFightReactions();
    }
    return true;
}

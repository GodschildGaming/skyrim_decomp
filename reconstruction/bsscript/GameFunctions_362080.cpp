// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x362080 GameFunctions::GetObjectiveDisplayed
// Adapted bodies: none
#include "GameFunctions_362080.h"

// Reads a quest and an objective index. When the quest has that objective, sets the result to 1 if the objective is in
// one of its displayed states, otherwise 0, and prints it in console mode; otherwise the result is left unchanged.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::GetObjectiveDisplayed(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest*     quest;
    std::uint32_t index;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &index)) {
        return false;
    }
    if (quest) {
        BGSQuestObjective* const objective = quest->GetObjective(index);
        if (objective) {
            const QUEST_OBJECTIVE_STATE objectiveState = objective->state;
            const double displayed = objectiveState == QUEST_OBJECTIVE_STATE::kDisplayed ||
                                             objectiveState == QUEST_OBJECTIVE_STATE::kCompletedDisplayed ||
                                             objectiveState == QUEST_OBJECTIVE_STATE::kFailedDisplayed ?
                                         1.0 :
                                         0.0;
            a_result = displayed;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183eb98, displayed);
            }
        }
    }
    return true;
}

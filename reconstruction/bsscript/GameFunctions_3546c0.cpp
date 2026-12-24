// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3546c0 GameFunctions::SetStage
// Adapted bodies: none
#include "GameFunctions_3546c0.h"

// Clears the result and reads a quest and a stage number. When the quest is given and is enabled or not run by a
// story event, and it is started (now if needed): if the quest has that stage and the stage is not a start-up stage of
// a quest that was only just started, sets it, and the result becomes 1 when that succeeds. In console mode a missing
// stage is reported. Returns false when the parameters cannot be read, else true.
bool GameFunctions::SetStage(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest*    quest = nullptr;
    std::int32_t stageNumber = 0;
    a_result = 0.0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &stageNumber)) {
        return false;
    }
    if (quest && ((quest->data.flags & QUEST_DATA::kEnabled) || quest->eventID == QuestEvent::kNone)) {
        bool started = false;
        if (quest->EnsureQuestStarted(started, true)) {
            TESQuestStage* const stage = quest->FindStage(static_cast<std::uint16_t>(stageNumber));
            if (stage && !(started && (stage->data.flags & QUEST_STAGE_DATA::kStartUpStage))) {
                if (quest->SetStage(static_cast<std::uint16_t>(stageNumber))) {
                    a_result = 1.0;
                }
            }
            if (Script_tls_0x600 && !stage) {
                g_31dfb70->Function90f1b0(g_format183e2e0, stageNumber);
            }
        }
    }
    return true;
}

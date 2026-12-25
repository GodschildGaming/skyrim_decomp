// Near miss: 98.18% | register-schedule
// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the hash-table walk follows the shape of this project's merged unit bsscript/SkyrimVM_9e5370.h
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d1b30 TESQuest::SaveGame
// CI hash: 0x3d1b30 ?SaveGame@TESQuest@@UEAAXPEAVBGSSaveFormBuffer@@@Z
#include "include/3d1b30/TESQuest_3d1b30.h"

// Saves the quest's changed state: flags, delay, stages, objectives, alias data, instances and the run flag.
void TESQuest::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestFlagsBit)) {
        a_buf->SaveDataEndian(&data.flags, 2, 2, 0);
    }
    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestScriptDelayBit)) {
        a_buf->SaveDataEndian(&data.questDelayTime, 4, 4, 0);
    }

    if ((a_buf->GetChangedFlags() & (1u << kQuestStagesBit)) != 0) {
        std::uint32_t saved = 0;
        const std::uint32_t countSlot = a_buf->ReserveCount639c70();
        for (BSSimpleList<TESQuestStage>* entry = &executedStages; entry; entry = entry->next) {
            TESQuestStage* stage = entry->item;
            if (stage) {
                std::uint16_t index = stage->index;
                std::uint8_t done = stage->flags & 1;
                a_buf->SaveDataEndian(&index, 2, 2, 0);
                a_buf->SaveDataEndian(&done, 1, 1, 0);
                ++saved;
            }
        }
        a_buf->WriteCountAt639de0(saved, countSlot);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestObjectivesBit)) {
        std::uint32_t saved = 0;
        const std::uint32_t countSlot = a_buf->ReserveCount639c70();
        for (BSSimpleList<BGSQuestObjective>* entry = &objectives; entry; entry = entry->next) {
            BGSQuestObjective* objective = entry->item;
            if (objective) {
                std::int32_t state = objective->state;
                if (state != 0) {
                    std::uint32_t index = objective->index;
                    a_buf->SaveDataEndian(&index, 4, 4, 0);
                    a_buf->SaveDataEndian(&state, 4, 4, 0);
                    ++saved;
                }
            }
        }
        a_buf->WriteCountAt639de0(saved, countSlot);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestRuntimeDataBit)) {
        BSReadLockGuard guard(aliasAccessLock);

        bool hasPromoteTask = promoteTask != nullptr;
        a_buf->SaveDataEndian(&hasPromoteTask, 1, 1, 0);

        std::uint32_t tableSize = refAliasMap.table.size();
        a_buf->SaveDataEndian(&tableSize, 4, 4, 0);
        if (tableSize) {
            RefAliasSaveFunctor saveAlias{ a_buf };
            refAliasMap.table.ForEach3dc880(saveAlias);
        }

        tableSize = unk0A0.table.size();
        a_buf->SaveDataEndian(&tableSize, 4, 4, 0);
        if (tableSize) {
            unk0A0.table.ForEach([a_buf](std::uint32_t key, TESForm* form) {
                a_buf->SaveDataEndian(&key, 4, 4, 0);
                a_buf->SaveForm(form, 0);
            });
        }

        bool hasStartEvent = false;
        if (startEventData) {
            hasStartEvent = true;
            a_buf->SaveDataEndian(&hasStartEvent, 1, 1, 0);
            startEventData->SaveGame532a80(a_buf);
        } else {
            a_buf->SaveDataEndian(&hasStartEvent, 1, 1, 0);
        }
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestInstanceDataBit)) {
        a_buf->SaveDataEndian(&currentInstanceID, 4, 4, 0);
        SaveEach(a_buf, &instanceData);
    }

    if (HasFlagBit(a_buf->GetChangedFlags(), kQuestAlreadyRunBit)) {
        a_buf->SaveDataEndian(&alreadyRun, 1, 1, 0);
    }
}

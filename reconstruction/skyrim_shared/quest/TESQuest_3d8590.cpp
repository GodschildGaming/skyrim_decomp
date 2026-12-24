// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d8590 TESQuest_3d8590::CreateRefHandleByAliasID
// CI hash: 0x3d8590 ?CreateRefHandleByAliasID@TESQuest_3d8590@@QEAA?AURefHandle_3d8590@@I@Z
// 0x3d0630 TESQuest_3d8590::CompleteQuest
// CI hash: 0x3d0630 ?CompleteQuest@TESQuest_3d8590@@QEAAX_N@Z
// Adapted bodies: none.
#include "TESQuest_3d8590.h"

// CrashLogger gives both functions no parameter and no result. The code reads an alias number and returns a handle here,
// and reads a flag in CompleteQuest.
// The reference an alias stands for, or the empty handle when it has none.
RefHandle_3d8590 TESQuest_3d8590::CreateRefHandleByAliasID(std::uint32_t a_aliasID)
{
    BSReadLockGuard  guard(aliasLock);
    RefHandle_3d8590 handle;
    aliasHandles.Find(a_aliasID, handle);
    return handle;
}

// Marks the quest as completed or not completed and tells the listeners. Completing it also shows a message, except
// for quests of type 6.
void TESQuest_3d8590::CompleteQuest(bool a_complete)
{
    if (a_complete) {
        if (!(flags & kCompleted)) {
            flags |= kCompleted;
            NoteChange(2);
            QuestEvent_3d8590 event{ this, 0 };
            GetQuestEvents_3d8590()->SendEvent(&event);
            if (type != kTypeMisc) {
                ShowQuestMessage_3d8590(15, fullName.GetName(), this, 0);
                flags &= ~kUnk800;
            }
        }
    } else if (flags & kCompleted) {
        flags &= ~kCompleted;
        NoteChange(2);
        QuestEvent_3d8590 event{ this, 2 };
        GetQuestEvents_3d8590()->SendEvent(&event);
    }
}

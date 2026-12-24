// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b4fd0 TESFaction::SaveGame
// Adapted bodies: none
#include "TESFaction_3b4fd0.h"

// Saves the base form and the reaction list. When the change flags have the faction flags bit, saves the faction
// flags; when they have the crime counts flag, saves the major and minor crime counts, the resist-arrest time stamp
// and the player-enemy time stamp.
void TESFaction::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    TESReactionForm::sub_14019E840(a_buf);
    if (TestBit(a_buf->changeFlags, kFactionFlagsBit)) {
        a_buf->SaveDataEndian(&data, sizeof(data), sizeof(data), kSaveFlags);
    }
    if (a_buf->changeFlags & ChangeFlags::kFactionCrimeCounts) {
        a_buf->SaveDataEndian(&majorCrime, sizeof(majorCrime), sizeof(majorCrime), kSaveFlags);
        a_buf->SaveDataEndian(&minorCrime, sizeof(minorCrime), sizeof(minorCrime), kSaveFlags);
        SaveTimeOne_736f90(&resistArrestTimeStamp.timeStamp, a_buf);
        a_buf->SaveDataEndian(&pcEnemyFlagTimeStamp, sizeof(pcEnemyFlagTimeStamp), sizeof(pcEnemyFlagTimeStamp), kSaveFlags);
    }
}

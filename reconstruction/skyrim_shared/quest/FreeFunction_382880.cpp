// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_4_o2.cpp:322
// 0x382880 PrintQuestState
// CI hash: 0x382880 ?PrintQuestState@@YA?AW4ForEachResult@@PEAVTESForm@@@Z
// Adapted bodies: PrintQuestState and IsRunning follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_382880.h"
// The line holds the editor ID, whether the quest runs and its current stage.
ForEachResult PrintQuestState(TESForm* a_quest)
{
    TESQuest* quest = static_cast<TESQuest*>(a_quest);
    if (quest)
    {
        const bool running = quest->IsRunning();
        ConsoleLog* log = g_31dfb70;
        log->Function90f1b0(g_format1840558, quest->GetFormEditorID(), running ? g_text17f4100 : g_text17f40fc,
                            quest->GetCurrentStageID());
    }
    return kContinue;
}

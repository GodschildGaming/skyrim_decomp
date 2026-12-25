// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_4_o2.cpp:322
// ForEachResult, kStop, kContinue, IsRunning, IsStarted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConsoleLog: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim/interface/ConsoleLog_90f1b0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESForm.h
// flags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESQuest, kEnabled, kStageWait, promoteTask, GetCurrentStageID, GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PrintQuestState, IsWaiting, a_quest, unk20, unk0DE, g_31dfb70: GUESS(low) STANDIN
// g_text17f4100, g_text17f40fc, g_format1840558: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../forms/TESForm.h"

// What a visitor of a form list returns.
enum ForEachResult
{
    kStop = 0,
    kContinue = 1
};

class TESQuest : public TESForm
{
public:
    enum QuestFlag : std::uint16_t
    {
        kEnabled = 1 << 0,
        kStageWait = 1 << 7
    };

    std::uint32_t GetCurrentStageID() const;  // callee at 0x3d1220

    bool IsStarted() const { return (flags & kEnabled) != 0; }
    bool IsWaiting() const { return ((flags >> 7) & 1) != 0; }

    // Started, not waiting for a stage and without a pending task.
    bool IsRunning() const { return IsStarted() && !IsWaiting() && !promoteTask; }

    std::uint8_t  unk20[0xBC];    // 020
    std::uint16_t flags;          // 0DC
    std::uint8_t  unk0DE[0x16A];  // 0DE
    void*         promoteTask;    // 248
};
static_assert(offsetof(TESQuest, flags) == 0xDC, "quest flags offset");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "quest task offset");

extern ConsoleLog* g_31dfb70;         // data at 0x31dfb70, the console
extern const char g_text17f4100[];    // data at 0x17f4100, the word for a running quest
extern const char g_text17f40fc[];    // data at 0x17f40fc, the word for one that does not run
extern const char g_format1840558[];  // data at 0x1840558, name, state and stage

// Prints one line about a quest on the console; called for each quest of a list.
ForEachResult PrintQuestState(TESForm* a_quest);

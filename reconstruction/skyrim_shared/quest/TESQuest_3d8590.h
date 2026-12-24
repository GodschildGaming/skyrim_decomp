// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest_3d8590, CreateRefHandleByAliasID, CompleteQuest: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// RefHandle_3d8590, value, g_emptyRefHandle_3d8590, AliasMap_3d8590, Find, a_aliasID, a_handle: GUESS(low)
// aliasHandles, aliasLock, flags, delay, type, fullName, a_complete, kCompleted, kUnk800, kTypeMisc: GUESS(low)
// QuestName_3d8590, GetName, NoteChange, a_changes: GUESS(low)
// QuestEvent_3d8590, quest, state, QuestEventSource_3d8590, GetQuestEvents_3d8590, SendEvent, a_event: GUESS(low)
// ShowQuestMessage_3d8590, a_message, a_text, a_quest, a_extra: GUESS(low); the function at 0x9364B0
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low); virtual slots with unknown purposes
// Name00, Name01, Name02, Name03, Name04: GUESS(low); virtual slots with unknown purposes
// unk008, unk010, unk030, unk078, unk0D8: GUESS(low); named by offset, purposes unknown
#pragma once

#include "../../bscore/BSReadWriteLock.h"

#include <cstddef>
#include <cstdint>

class TESQuest_3d8590;

extern std::uint32_t g_emptyRefHandle_3d8590;  // 0x219E55C

// The number of a reference; a new one names none.
struct RefHandle_3d8590
{
    RefHandle_3d8590() : value(g_emptyRefHandle_3d8590) {}

    std::uint32_t value;  // 00
};

// The reference of each alias. No data members: partial view of AliasMap_3d8590.
class AliasMap_3d8590
{
public:
    bool Find(const std::uint32_t& a_aliasID, RefHandle_3d8590& a_handle);  // callee at 0x3DF830
};

// The name of a quest. No data members: partial view of QuestName_3d8590.
class QuestName_3d8590
{
public:
    virtual void        Name00();
    virtual void        Name01();
    virtual void        Name02();
    virtual void        Name03();
    virtual void        Name04();
    virtual const char* GetName();  // 05
};

// Says that a quest changed.
struct QuestEvent_3d8590
{
    TESQuest_3d8590* quest;  // 00
    std::uint32_t    state;  // 08
};

// No data members: partial view of QuestEventSource_3d8590.
class QuestEventSource_3d8590
{
public:
    void SendEvent(const QuestEvent_3d8590* a_event);  // callee at 0x3DFA20
};

QuestEventSource_3d8590* GetQuestEvents_3d8590();  // callee at 0x3DFEC0
void ShowQuestMessage_3d8590(int a_message, const char* a_text, TESQuest_3d8590* a_quest, int a_extra);  // callee at 0x9364B0

// Partial view of TESQuest_3d8590: the name, the alias handles with their lock, and the flags.
class TESQuest_3d8590
{
public:
    enum : std::uint16_t
    {
        kCompleted = 0x2,
        kUnk800 = 0x800
    };
    enum : std::uint8_t
    {
        kTypeMisc = 6
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void NoteChange(std::uint32_t a_changes);  // 0A

    RefHandle_3d8590 CreateRefHandleByAliasID(std::uint32_t a_aliasID);
    void             CompleteQuest(bool a_complete);

    std::uint64_t    unk008;        // 008
    std::uint64_t    unk010[3];     // 010
    QuestName_3d8590 fullName;      // 028
    std::uint64_t    unk030[8];     // 030
    AliasMap_3d8590  aliasHandles;  // 070
    std::uint64_t    unk078[11];    // 078
    BSReadWriteLock  aliasLock;     // 0D0
    std::uint32_t    unk0D8;        // 0D8
    std::uint16_t    flags;         // 0DC
    std::uint8_t     delay;         // 0DE
    std::uint8_t     type;          // 0DF
};
static_assert(offsetof(TESQuest_3d8590, aliasHandles) == 0x70, "aliasHandles offset");
static_assert(offsetof(TESQuest_3d8590, aliasLock) == 0xD0, "aliasLock offset");
static_assert(offsetof(TESQuest_3d8590, flags) == 0xDC, "flags offset");

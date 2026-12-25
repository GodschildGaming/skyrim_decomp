// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol-file names and community declarations through MemoryManager.h and BSTArray.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEventMember: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryArrayHeap, StoryArrayCount, StoryEventMemberArray: GUESS(low); the CrashLogger name of the array is BSTArray
// StoryEventMemberText, type, code, name, length, capacity, data, FreeText, a_text, DestroyItems, a_items, a_count: GUESS(low); the layout follows the destructor and 0x533d10
// g_assaultActorMembers, g_killActorMembers, g_playerAddItemMembers, g_arrestMembers, g_bribeMembers, g_castMagicMembers, g_changeLocationMembers, g_craftItemMembers, g_crimeGoldMembers, g_playerCuredMembers, g_actorDialogueMembers, g_deadBodyMembers, g_escapeJailMembers, g_playerActivateActorMembers, g_flatterMembers, g_actorHelloMembers: GUESS(medium); named after the event each array is registered with
#pragma once

#include "../../bscore/BSTArray.h"
#include "../../bscore/MemoryManager.h"

#include <cstdint>

// A text on the game's heap.
struct StoryEventMemberText
{
    ~StoryEventMemberText()
    {
        if (data) {
            FreeText(data);
            data = nullptr;
        }
    }

    // noexcept: the target's exception data has a terminate state covering the release call.
    static void FreeText(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// One value that a story event passes to the quests it starts, such as the victim of a kill.
struct BGSStoryEventMember
{
    std::uint32_t        type;  // 00
    std::int32_t         code;  // 04
    StoryEventMemberText name;  // 08
};
static_assert(sizeof(BGSStoryEventMember) == 0x18, "BGSStoryEventMember size");

// The two parts of an engine array, with the constructors that BSTArray.h leaves out.
class StoryArrayHeap : public BSTArrayHeapAllocator
{
public:
    StoryArrayHeap();
};

class StoryArrayCount : public BSTArrayBase
{
public:
    StoryArrayCount();
};

// The members of one story event: an engine array that destroys its elements. BSTArray.h's own BSTArray leaves them alone,
// so this is a separate class.
class StoryEventMemberArray : public StoryArrayHeap, public StoryArrayCount
{
public:
    StoryEventMemberArray() {}
    ~StoryEventMemberArray();

private:
    static void DestroyItems(BGSStoryEventMember* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_items[i].~BGSStoryEventMember();
        }
    }
};
static_assert(sizeof(StoryEventMemberArray) == 0x18, "StoryEventMemberArray size");

// The members of each story event.
extern StoryEventMemberArray g_assaultActorMembers;
extern StoryEventMemberArray g_killActorMembers;
extern StoryEventMemberArray g_playerAddItemMembers;
extern StoryEventMemberArray g_arrestMembers;
extern StoryEventMemberArray g_bribeMembers;
extern StoryEventMemberArray g_castMagicMembers;
extern StoryEventMemberArray g_changeLocationMembers;
extern StoryEventMemberArray g_craftItemMembers;
extern StoryEventMemberArray g_crimeGoldMembers;
extern StoryEventMemberArray g_playerCuredMembers;
extern StoryEventMemberArray g_actorDialogueMembers;
extern StoryEventMemberArray g_deadBodyMembers;
extern StoryEventMemberArray g_escapeJailMembers;
extern StoryEventMemberArray g_playerActivateActorMembers;
extern StoryEventMemberArray g_flatterMembers;
extern StoryEventMemberArray g_actorHelloMembers;

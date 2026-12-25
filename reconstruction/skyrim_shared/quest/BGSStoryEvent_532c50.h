// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:515
// BGSStoryEvent, LoadGame, BGSStoryEventManager, QInstance, GetEventIndex, GetEventData, BGSRegisteredStoryEvent, BGSStoryEventMember: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSKeyword, BGSLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// STORY_EVENT_MEMBER_TYPE, SEM_REF, SEM_FORM, SEM_LOCATION, SEM_VALUE, SEM_KEYWORD, SEM_NONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// eventID, eventIndex, memberData, eventType, members, type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StoryEventMemberArray, data, capacity, unk0C, unk04, size: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/refs/TESObjectREFR_532c50.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

class BGSKeyword : public TESForm
{
};

class BGSLocation : public TESForm
{
};

// Kind of value a story event carries in one of its members.
enum STORY_EVENT_MEMBER_TYPE
{
    SEM_REF = 0,
    SEM_FORM = 1,
    SEM_LOCATION = 2,
    SEM_VALUE = 3,
    SEM_KEYWORD = 4,
    SEM_NONE = 5
};

struct BGSStoryEventMember
{
    STORY_EVENT_MEMBER_TYPE type;       // 00
    std::uint8_t            unk04[20];  // 04
};
static_assert(sizeof(BGSStoryEventMember) == 0x18, "BGSStoryEventMember size");

// Partial view of the engine's heap array.
struct StoryEventMemberArray
{
    BGSStoryEventMember* data;      // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
};

struct BGSRegisteredStoryEvent
{
    std::uint32_t          eventType;  // 00
    StoryEventMemberArray* members;    // 08
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager& QInstance();                                   // callee at 0x36dc90
    std::uint32_t GetEventIndex(std::uint32_t a_eventType) const;               // callee at 0x533200
    const BGSRegisteredStoryEvent* GetEventData(std::uint32_t a_index) const;   // callee at 0x5331e0
};

class BGSStoryEvent
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    std::uint32_t eventID;        // 00
    std::uint32_t eventIndex;     // 04
    std::uint64_t memberData[8];  // 08
};
static_assert(offsetof(BGSStoryEvent, memberData) == 0x08, "memberData offset");

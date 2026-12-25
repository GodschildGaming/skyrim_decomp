// Source exposure: mixed (community headers; CrashLogger types; another repo unit; the pinned image listing).
// Code origin: original constructor from the pinned image listing; the member names follow the CrashLogger PDB layout; BSTArray is included from another repo unit (bscore/IOManager.h).
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEventManager, BGSStoryEventManager::BGSStoryEventManager, registeredEventIDs, events, eventArrayLock: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryEventIdTable532f90, StoryEventIdTable532f90::~StoryEventIdTable532f90, StoryEventIdTable532f90::StoryEventIdTable532f90, unk00, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, StoryEventLock532f90, StoryEventLock532f90::StoryEventLock532f90, owningThread, lockCount: GUESS(low) STANDIN
// RegisterAsCurrent, g_storyEventManager, g_scatterSentinel207b65c: GUESS(low)
#pragma once

#include "../../bscore/IOManager.h"

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_scatterSentinel207b65c[];  // 0x207b65c

// The hash table of registered event ids: a scatter table that starts empty.
class StoryEventIdTable532f90
{
public:
    // Starts the table with no storage.
    StoryEventIdTable532f90() :
        capacity(0), freeCount(0), freeIndex(0), sentinel(g_scatterSentinel207b65c), entries(0)
    {
    }
    // Frees the table storage; defined by the engine.
    ~StoryEventIdTable532f90();

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(StoryEventIdTable532f90) == 0x30, "StoryEventIdTable532f90 size");

// The lock of the event array, cleared when the manager is built.
struct StoryEventLock532f90
{
    // Starts unowned.
    StoryEventLock532f90() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

class BGSStoryEventManager;
extern BGSStoryEventManager* g_storyEventManager;  // 0x32043b0

// Keeps the story events waiting to be handled and the ids registered for them.
class BGSStoryEventManager
{
public:
    BGSStoryEventManager();  // compared: 0x532f90

    // Stores this object in the global of the story event manager.
    void RegisterAsCurrent() { g_storyEventManager = this; }

    BSTArray                unk00;               // 00
    StoryEventIdTable532f90 registeredEventIDs;  // 18
    BSTArray                events;              // 48
    StoryEventLock532f90    eventArrayLock;      // 60
};
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");

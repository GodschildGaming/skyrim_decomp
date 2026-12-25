// Source exposure: mixed (community headers; the listing of the pinned image; CrashLogger PDB names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original; CommonLibSSE-NG declarations and constructors, the body read from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, BSTEventSource::sinks, pendingRegisters, pendingUnregisters, lock, notifying, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSSpinLock, BSSpinLock::_owningThread, _lockCount, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24); the community declares one per event owner
// TESHarvestedEvent, TESHarvestedEvent::ItemHarvested, ActorKill, ActorKill::Event, BooksRead, BooksRead::Event, ChestsLooted, ChestsLooted::Event, CriticalHit, CriticalHit::Event, DisarmedEvent, DisarmedEvent::Event, DragonSoulsGained, DragonSoulsGained::Event, Inventory, Inventory::Event, ItemCrafted, ItemCrafted::Event, ItemsPickpocketed, ItemsPickpocketed::Event, LevelIncrease, LevelIncrease::Event, LocationCleared, LocationCleared::Event, LocationDiscovery, LocationDiscovery::Event, ObjectiveState, ObjectiveState::Event, QuestStatus, QuestStatus::Event, ShoutAttack, ShoutAttack::Event, SkillIncrease, SkillIncrease::Event, SoulsTrapped, SoulsTrapped::Event, SpellsLearned, SpellsLearned::Event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArray::~BSTArray: GUESS(low); the community array also releases its storage in its destructor, in other steps
// UnnamedEvent: GUESS(low); a stand-in for the event type of a source the community names do not identify
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <memory>

template <class Event>
class BSTEventSink;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only
    void Free();               // callee at 0xce0ed0, declared only

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}

    // Frees the storage. The exit functions in the BSTEventSource_* units run it for each array of an event source.
    ~BSTArray()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The members are not volatile here, unlike in the community declaration, because the image writes both in one store.
class BSSpinLock
{
public:
    BSSpinLock() :
        _owningThread(0),
        _lockCount(0)
    {}

    std::uint32_t _owningThread;  // 0
    std::uint32_t _lockCount;     // 4
};

template <class Event>
class BSTEventSource
{
public:
    using Sink = BSTEventSink<Event>;

    // The image leaves the padding after `notifying` unwritten, so the community's padding members are not declared.
    BSTEventSource() :
        sinks(),
        pendingRegisters(),
        pendingUnregisters(),
        lock(),
        notifying(false)
    {}

    BSTArray<Sink*> sinks;               // 00
    BSTArray<Sink*> pendingRegisters;    // 18
    BSTArray<Sink*> pendingUnregisters;  // 30
    BSSpinLock      lock;                // 48
    bool            notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

struct TESHarvestedEvent
{
    struct ItemHarvested;
};

struct ActorKill
{
    struct Event;
};

struct BooksRead
{
    struct Event;
};

struct ChestsLooted
{
    struct Event;
};

struct CriticalHit
{
    struct Event;
};

struct DisarmedEvent
{
    struct Event;
};

struct DragonSoulsGained
{
    struct Event;
};

struct Inventory
{
    struct Event;
};

struct ItemCrafted
{
    struct Event;
};

struct ItemsPickpocketed
{
    struct Event;
};

struct LevelIncrease
{
    struct Event;
};

struct LocationCleared
{
    struct Event;
};

struct LocationDiscovery
{
    struct Event;
};

struct ObjectiveState
{
    struct Event;
};

struct QuestStatus
{
    struct Event;
};

struct ShoutAttack
{
    struct Event;
};

struct SkillIncrease
{
    struct Event;
};

struct SoulsTrapped
{
    struct Event;
};

struct SpellsLearned
{
    struct Event;
};

// guess: one distinct type per source; the argument is the address of its function in the image
template <std::uint32_t RVA>
struct UnnamedEvent;

template <class Event>
BSTEventSource<Event>* GetEventSource();

// Each event type has one source for the whole game, created on first use.
template <class Event>
BSTEventSource<Event>* GetEventSource()
{
    static BSTEventSource<Event> source;
    return std::addressof(source);
}

// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; singleton and event source shapes from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathEventManager: EXE_RTTI
// BSTSingletonSDMOpStaticBuffer, BSTSDMTraits, BSTSingletonSDMBase, Allocator, BSTSingletonSDM, BSTEventSource, BSTEventSink, BSTEventSource::BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathEventManager::BSPathEventManager, BSPathEventManager::~BSPathEventManager, BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, EventArray::~EventArray, BSTSingletonSDM::liveInstance, BSTEventSource::~BSTEventSource, BSPathEvent: GUESS(low)
// EventArrayStorage, EventArrayCount, EventArray, data, capacity, size, unk04, PathEventTable, PathEventTable::PathEventTable, PathEventTable::~PathEventTable, EventLock, owner, count, unk00, unk08, freeCount, freeIndex, sentinel, unk20, entries, table, unk98, gPathEventTableSentinel: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPathEvent;

// The shared end-of-chain entry of empty path event tables.
extern std::uint8_t gPathEventTableSentinel[];

// The heap block of an event source's sink list.
struct EventArrayStorage
{
    EventArrayStorage();   // callee at 0xce0cb0
    ~EventArrayStorage();  // releases the block; declared only

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};

// The element count of an event source's sink list.
struct EventArrayCount
{
    EventArrayCount();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// One sink list.
struct EventArray : EventArrayStorage, EventArrayCount
{
    ~EventArray();  // callee at 0x1211d80
};

// The lock that guards the sink lists.
struct EventLock
{
    // Starts unlocked.
    EventLock() :
        owner(0),
        count(0)
    {
    }

    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};

// A listener for events of one type.
template <class Event>
class BSTEventSink;

// The list of listeners for one event type.
template <class Event>
class BSTEventSource
{
public:
    // Starts with no listeners.
    BSTEventSource() :
        notifying(false)
    {
    }
    ~BSTEventSource();  // declared only

    EventArray sinks;               // 00
    EventArray pendingRegisters;    // 18
    EventArray pendingUnregisters;  // 30
    EventLock  lock;                // 48
    bool       notifying;           // 50
};

// The storage policy of the singleton.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

// Pairs a singleton type with its storage policy.
template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

// The empty bases every such singleton carries.
template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps a static pointer to the one live instance.
template <class T>
class BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, BSTSingletonSDMOpStaticBuffer<T>>>
{
public:
    // Publishes the new instance.
    BSTSingletonSDM() { liveInstance = static_cast<T*>(this); }
    ~BSTSingletonSDM();  // callee at 0x1211f80

    static T* liveInstance;
};

// The hash table of the manager; only its empty state is visible here.
struct PathEventTable
{
    // Leaves the table empty.
    PathEventTable() :
        capacity(0),
        freeCount(0),
        freeIndex(0),
        sentinel(gPathEventTableSentinel),
        entries(nullptr)
    {
    }
    ~PathEventTable();  // declared only

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    std::uint8_t* sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};

// The singleton that sends path events to its listeners.
class BSPathEventManager :
    public BSTSingletonSDM<BSPathEventManager>,
    public BSTEventSource<BSPathEvent>
{
public:
    BSPathEventManager();           // compared: 0x1211670
    virtual ~BSPathEventManager();  // 00

    PathEventTable table;  // 68
    std::uint32_t  unk98;  // 98
};
static_assert(offsetof(BSPathEventManager, table) == 0x68, "table offset");

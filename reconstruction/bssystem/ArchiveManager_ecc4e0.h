// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header BSThreadEvent_ceb2d0.h, which draws on CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array parts and the lock come from the merged header, whose ThreadEventSourceBase has the same shape as the event source here.
// SPDX-License-Identifier: CC0-1.0
// BSResource::ArchiveManager: EXE_RTTI
// BSResource, BSResource::ArchiveManager::~ArchiveManager, BSResource::ArchiveManager::events, BSResource::ArchiveManager::entries, GetArchiveManager_ecc4e0: GUESS(low)
// SinkArray_ecc4e0, EntryArray_ecc4e0, EventSource_ecc4e0, EventSource_ecc4e0::sinks, EventSource_ecc4e0::pendingRegisters, EventSource_ecc4e0::pendingUnregisters, EventSource_ecc4e0::lock, EventSource_ecc4e0::notifying: GUESS(low)
#pragma once

#include "BSThreadEvent_ceb2d0.h"

#include <cstddef>

// An array of event sinks.
struct SinkArray_ecc4e0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    SinkArray_ecc4e0() {}
    ~SinkArray_ecc4e0();  // callee at 0xec9d80
};
static_assert(sizeof(SinkArray_ecc4e0) == 0x18, "SinkArray_ecc4e0 size");

// An array whose elements have a destructor of their own.
struct EntryArray_ecc4e0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    EntryArray_ecc4e0() {}
    ~EntryArray_ecc4e0();  // callee at 0x1c6510
};
static_assert(sizeof(EntryArray_ecc4e0) == 0x18, "EntryArray_ecc4e0 size");

// guess: the source of the events that tell about opened archives.
struct EventSource_ecc4e0
{
    EventSource_ecc4e0() : notifying(false) {}
    ~EventSource_ecc4e0();  // callee at 0xec9de0

    SinkArray_ecc4e0 sinks;               // 00
    SinkArray_ecc4e0 pendingRegisters;    // 18
    SinkArray_ecc4e0 pendingUnregisters;  // 30
    BSSpinLock       lock;                // 48
    bool             notifying;           // 50
};
static_assert(offsetof(EventSource_ecc4e0, lock) == 0x48, "EventSource_ecc4e0::lock offset");
static_assert(sizeof(EventSource_ecc4e0) == 0x58, "EventSource_ecc4e0 size");

namespace BSResource
{
    // The archives the game has open. guess: only what the construction and the destruction touch is known here.
    class ArchiveManager
    {
    public:
        virtual ~ArchiveManager() {}  // 00; further virtual functions are not declared

        EventSource_ecc4e0 events;   // 08
        EntryArray_ecc4e0  entries;  // 60
    };
    static_assert(offsetof(ArchiveManager, events) == 0x08, "ArchiveManager::events offset");
    static_assert(offsetof(ArchiveManager, entries) == 0x60, "ArchiveManager::entries offset");
    static_assert(sizeof(ArchiveManager) == 0x78, "ArchiveManager size");
}

BSResource::ArchiveManager& GetArchiveManager_ecc4e0();  // compared: 0xecc4e0

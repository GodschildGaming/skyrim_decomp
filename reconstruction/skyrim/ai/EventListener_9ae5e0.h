// Source exposure: mixed (community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventListener_9ae5e0, EventListener_9ae5e0::EventListener_9ae5e0, EventListener_9ae5e0::~EventListener_9ae5e0, ReferenceCount_9ae5e0, ReferenceCount_9ae5e0::ReferenceCount_9ae5e0, EventTable_9ae5e0, EventTable_9ae5e0::EventTable_9ae5e0, EventTable_9ae5e0::~EventTable_9ae5e0, ProcessEvent, a_event, g_sentinel20bc9d8, count, capacity, freeCount, lastFree, sentinel, entries, unk00, unk08, unk20, owner, kind, unk1C, table, a_owner, a_kind, a_source: GUESS(low) STANDIN
// p117_2fe580, Sink, Event, LockedSource_F063_2fe580: declared and labelled in the included merged LockedSource_F063_2fe580.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/buffers/LockedSource_F063_2fe580.h"

extern std::uint32_t g_sentinel20bc9d8;  // data at 0x20bc9d8, marks the end of a chain

// The number of holders.
class ReferenceCount_9ae5e0
{
public:
    ReferenceCount_9ae5e0() : count(0) {}

    std::uint32_t count;  // 00
};

// An empty hash table.
class EventTable_9ae5e0
{
public:
    EventTable_9ae5e0() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20bc9d8), entries(nullptr) {}
    ~EventTable_9ae5e0();  // callee at 0x9b0e90

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  capacity;   // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    std::uint32_t* sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
};
static_assert(offsetof(EventTable_9ae5e0, capacity) == 0xC, "EventTable_9ae5e0::capacity offset");
static_assert(sizeof(EventTable_9ae5e0) == 0x30, "EventTable_9ae5e0 size");

// Collects what an event source reports.
class EventListener_9ae5e0 : public p117_2fe580::Sink, public ReferenceCount_9ae5e0
{
public:
    EventListener_9ae5e0(void* a_owner, std::uint32_t a_kind, p117_2fe580::LockedSource_F063_2fe580* a_source);
    ~EventListener_9ae5e0() override;
    unsigned ProcessEvent(const p117_2fe580::Event* a_event, p117_2fe580::LockedSource_F063_2fe580* a_source) override;

    void*             owner;  // 10
    std::uint32_t     kind;   // 18
    std::uint32_t     unk1C;  // 1C
    EventTable_9ae5e0 table;  // 20
};
static_assert(offsetof(EventListener_9ae5e0, owner) == 0x10, "EventListener_9ae5e0::owner offset");
static_assert(offsetof(EventListener_9ae5e0, table) == 0x20, "EventListener_9ae5e0::table offset");
static_assert(sizeof(EventListener_9ae5e0) == 0x50, "EventListener_9ae5e0 size");

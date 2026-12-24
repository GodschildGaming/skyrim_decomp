// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BountyToMiscStatHandler, BSTEventSink, Bounty::Event: EXE_RTTI
// BSTEventSink::ProcessEvent, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Table62bf20, unk00, unk08, unk18, slotCount, freeCount, lastFree, sentinel, entries, table, g_tableEnd20b55a8, g_bountyToMiscStatHandler20b65b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Bounty
{
struct Event;
}

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : int;

extern const std::uint8_t g_tableEnd20b55a8;

// declarations/BSTEventSink.h leaves the destructor out of line; the exit code of this unit has it inline.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                            // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

// A hash table from the bounty's owner to a statistic's name; only what the handler needs is declared.
class Table62bf20
{
public:
    Table62bf20() : unk00(0), slotCount(0), freeCount(0), lastFree(0), sentinel(&g_tableEnd20b55a8), unk18(0), entries(nullptr) {}
    ~Table62bf20();  // callee at 0x62bf20

    std::uint32_t unk00;      // 00
    std::uint32_t slotCount;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const void* sentinel;     // 10, marks the end of a chain
    std::uint64_t unk18;      // 18
    void* entries;            // 20
};
static_assert(offsetof(Table62bf20, sentinel) == 0x10, "sentinel offset");
static_assert(sizeof(Table62bf20) == 0x28, "Table62bf20 size");

// The merged unmapped/support/Obj66d9c0.h is a view of the same class; it lacks the base class and the virtual functions.
class BountyToMiscStatHandler : public BSTEventSink<Bounty::Event>
{
public:
    BSEventNotifyControl ProcessEvent(const Bounty::Event* a_event, BSTEventSource<Bounty::Event>* a_source) override;  // slot 1, at 0x66d870

    std::uint64_t unk08 = 0;  // 08
    Table62bf20 table;        // 10
};
static_assert(offsetof(BountyToMiscStatHandler, table) == 0x10, "table offset");
static_assert(sizeof(BountyToMiscStatHandler) == 0x38, "the size the deleting destructor frees");

extern BountyToMiscStatHandler g_bountyToMiscStatHandler20b65b0;

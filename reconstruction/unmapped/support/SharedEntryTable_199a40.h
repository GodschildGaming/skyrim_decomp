// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; sibling symbol map through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_7_o2.cpp:494
// SharedEntryTable, SharedValue199a40, VisitAndClear, Visitor, Slot, Key: GUESS(low) STANDIN; the owner of the table is unknown
// unk00, unk10, refCount, key, value: GUESS(low) STANDIN
// capacity, freeCount, good, entries, next: GUESS(low) STANDIN; the roles the table members have in the hash tables of the community headers
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

// A counted object that a table entry holds.
class SharedValue199a40
{
public:
    virtual ~SharedValue199a40();  // 00

    // volatile: several threads count references with interlocked operations
    volatile long refCount;  // 08
};

// The part of a hash table behind its first eight bytes; an entry with a next pointer is in use.
class SharedEntryTable
{
public:
    struct Key
    {
        std::uint32_t id;  // 00
    };

    struct Slot
    {
        Key                key;    // 00
        SharedValue199a40* value;  // 08
        void*              next;   // 10
    };

    using Visitor = void (*)(Key* a_key, SharedValue199a40** a_value);

    void VisitAndClear(Visitor a_visitor, bool a_freeEntries);

private:
    std::uint32_t unk00;        // 00
    std::uint32_t capacity;     // 04
    std::uint32_t freeCount;    // 08
    std::uint32_t good;         // 0C
    std::uint64_t unk10[2];     // 10
    Slot*         entries;      // 20
};

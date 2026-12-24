// Source exposure: mixed (community declarations; the pinned image listing; two short helpers resemble the sibling bodies named in the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3590 -- CriticalSection::CriticalSection, CriticalSection::~CriticalSection; independently written overlap, CC0-1.0.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:18254 -- CriticalSection::CriticalSection; independently written overlap, CC0-1.0.
// HavokThreadTable, HavokThreadTable::Slot, CriticalSection, threadId, object, lock, slots, slotCount, g_havokThreads3336550: GUESS(low)
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_section);

struct CriticalSection
{
    CriticalSection() { InitializeCriticalSection(this); }
    ~CriticalSection() { DeleteCriticalSection(this); }

    void* debugInfo;              // 00
    std::int32_t lockCount;       // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;           // 10
    void* lockSemaphore;          // 18
    std::uint64_t spinCount;      // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

// guess: which worker threads have their own Havok data; filled at 0x10486a0 and emptied at 0x10487f0.
class HavokThreadTable
{
public:
    struct Slot
    {
        Slot();   // callee at 0x1050bb0
        ~Slot();  // callee at 0x1050fe0

        std::uint32_t threadId;  // 00
        void* object;            // 08
    };

    HavokThreadTable() : slotCount(0) {}

    CriticalSection lock;     // 000
    Slot slots[16];           // 028
    std::uint32_t slotCount;  // 128
};
static_assert(sizeof(HavokThreadTable::Slot) == 0x10, "Slot size");
static_assert(offsetof(HavokThreadTable, slots) == 0x28, "slots offset");
static_assert(offsetof(HavokThreadTable, slotCount) == 0x128, "slotCount offset");

extern HavokThreadTable g_havokThreads3336550;

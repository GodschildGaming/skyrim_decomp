// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCriticalSection: declared in bscore/BSSmallBlockAllocator_cea540.h
// RecordUpdates, RecordUpdateData::FlagChain: declared in leaves/RecordUpdates.h
// Ownere70840, Lockere70840, Nodee70840, Functione70840, ClearMarks, kSeen, next, previous, marks, unk18, unk00, unk10, unk48, unk49, unk4A: GUESS(low) STANDIN
// interval, countdown, unk54, chain, unkBA8, nodes, unkD70, lock: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"
#include "../../leaves/RecordUpdates.h"

// A node of a circular list; the highest bit of its marks tells that it was seen.
struct Nodee70840
{
    static constexpr std::uint8_t kSeen = 0x80;

    Nodee70840*   previous;  // 00
    Nodee70840*   next;      // 08
    std::uint64_t unk10;     // 10
    std::uint8_t  unk18[3];  // 18
    std::uint8_t  marks;     // 1B
};

// Holds the lock for the length of a scope. BSAutoLock in the included header also tests its pointer, which is not seen here.
class Lockere70840
{
public:
    explicit Lockere70840(BSCriticalSection* a_lock) : lock(a_lock) { lock->Lock(); }
    ~Lockere70840() { lock->Unlock(); }

private:
    BSCriticalSection* lock;
};

// While unk48 is set, counts calls and clears the marks of its nodes at every interval.
class Ownere70840
{
public:
    void Functione70840();

private:
    void ClearMarks();

    std::uint8_t                unk00[0x48];   // 000
    bool                        unk48;         // 048
    bool                        unk49;         // 049
    bool                        unk4A;         // 04A
    std::uint32_t               interval;      // 04C
    std::uint32_t               countdown;     // 050
    std::uint8_t                unk54[0xAC4];  // 054
    RecordUpdateData::FlagChain chain;         // B18
    std::uint8_t                unkBA8[0x1A8];  // BA8
    Nodee70840                  nodes;         // D50
    std::uint8_t                unkD70[0x140];  // D70
    BSCriticalSection           lock;          // EB0
};

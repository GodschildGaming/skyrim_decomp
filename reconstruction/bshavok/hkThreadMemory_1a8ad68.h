// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory: EXE_RTTI STANDIN; only what these functions need is declared
// MemoryStatistics::allocated, MemoryStatistics::inUse, MemoryStatistics::peakInUse, MemoryStatistics::available, MemoryStatistics::totalAvailable, hkThreadMemory::GetMemoryStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeElement, next, FreeList, head, numElements, MemoryStatistics, largestBlockAvailable, BlockAlloc, BlockFree, Unk05, Unk06, Unk07, RefillAndAlloc, FlushAndFree, GetRow, memory, maxNumElements, freeLists, rowToSize, smallBlockRows, largeBlockRows: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct FreeElement
{
    FreeElement* next;  // 00
};

struct FreeList
{
    FreeElement* head;         // 00
    std::int32_t numElements;  // 08
};

struct MemoryStatistics
{
    std::int64_t allocated;              // 00
    std::int64_t inUse;                  // 08
    std::int64_t peakInUse;              // 10
    std::int64_t available;              // 18
    std::int64_t totalAvailable;         // 20
    std::int64_t largestBlockAvailable;  // 28
};

class hkThreadMemory : public hkMemoryAllocator
{
public:
    void* BlockAlloc(std::int32_t a_numBytes) override;
    void  BlockFree(void* a_block, std::int32_t a_numBytes) override;
    virtual void* Unk05();
    virtual void* Unk06();
    virtual void* Unk07();
    virtual void  GetMemoryStatistics(MemoryStatistics& a_statisticsOut) const;
    void* RefillAndAlloc(std::int32_t a_row);                // callee at 0x10e1380
    void  FlushAndFree(std::int32_t a_row, void* a_block);  // callee at 0x10e1430

    // The list for blocks of this size.
    std::int32_t GetRow(std::int32_t a_numBytes) const
    {
        if (a_numBytes <= 0x280) {
            return smallBlockRows[(a_numBytes + 15) >> 4];
        }
        return largeBlockRows[(a_numBytes - 1) >> 10];
    }

    hkMemoryAllocator* memory;                // 008
    std::int32_t       maxNumElements;        // 010
    FreeList           freeLists[17];         // 018
    std::int32_t       rowToSize[17];         // 128
    std::int8_t        smallBlockRows[0x29];  // 16C
    std::int32_t       largeBlockRows[8];     // 198
};

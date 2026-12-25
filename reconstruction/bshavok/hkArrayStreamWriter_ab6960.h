// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStatisticsCollector, hkArrayStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, AddChunk, unk10, countBorrowed, GetAllocatedSize, CalcContentStatistics, array, g_elementsName: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkArrayStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_elementsName[];  // data at 0x19bb300

class hkClass;

class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);

    std::uint8_t unk10[0x10];    // 10
    hkBool       countBorrowed;  // 20
};

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710

class hkArrayStreamWriter : public hkReferencedObject
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    hkArray<char>* array;  // 10
};

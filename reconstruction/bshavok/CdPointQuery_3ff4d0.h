// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community and sibling declarations through hkArray.h and NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllCdPointCollector: EXE_RTTI; the type descriptor of its virtual table
// hkpCdPointCollector_3ff4d0: EXE_RTTI STANDIN; the image's name is the same without the address
// AddCdPoint, Reset, hits, earlyOutDistance, hkpCdPoint: CRASHLOGGER_PDB(59818@2026.10.24); as in hkpAllCdPointCollector_3ffbe0.h
// hkInplaceArray: CRASHLOGGER_PDB(59818@2026.10.24)
// hkInplaceArray::storage, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, NiPointer, NiRefObject: from bshavok/hkArray.h and gamebryo/nimain/NiPointer.h, labelled there
// kNotOwned, Clear, kNoLimit, RootCdPoint_3ff4d0: GUESS(low) STANDIN
// CdPointQuery_3ff4d0, collector, unk00, unk0C, part, unk228, unk22C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"
#include "hkArray.h"

struct hkpCdPoint;

// One collected contact.
struct RootCdPoint_3ff4d0
{
    std::uint8_t unk00[0x40];  // 00
};

// An array that starts in its own storage.
template <class T, std::int32_t N>
struct hkInplaceArray : hkArray<T>
{
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    hkInplaceArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = N | kNotOwned;
    }
    ~hkInplaceArray();

    // Forgets the elements and keeps the storage.
    void Clear() { this->_size = 0; }

    T storage[N];  // 10
};

// What every collector of contacts has.
class hkpCdPointCollector_3ff4d0
{
public:
    virtual ~hkpCdPointCollector_3ff4d0();                   // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float         earlyOutDistance;  // 08
    std::uint32_t unk0C;             // 0C
};

// A collector that keeps its contacts in an array.
class hkpAllCdPointCollector : public hkpCdPointCollector_3ff4d0
{
public:
    // Just below the largest number a float can hold.
    static constexpr float kNoLimit = 3.40282e+38f;

    // Starts empty and without a limit.
    hkpAllCdPointCollector()
    {
        hits.Clear();
        earlyOutDistance = kNoLimit;
    }
    ~hkpAllCdPointCollector() override;                   // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    hkInplaceArray<RootCdPoint_3ff4d0, 8> hits;  // 10
};
static_assert(offsetof(hkpAllCdPointCollector, hits) == 0x10, "hits offset");
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

class CdPointQuery_3ff4d0
{
public:
    CdPointQuery_3ff4d0();

    hkpAllCdPointCollector collector;  // 000
    NiPointer<NiRefObject> part;       // 220
    bool                   unk228;     // 228
    std::uint32_t          unk22C;     // 22C
};
static_assert(offsetof(CdPointQuery_3ff4d0, unk22C) == 0x22C, "unk22C offset");

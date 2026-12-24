// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; class shapes from the community declarations and the CrashLogger layouts; GetStringData adapted from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef, GFxMovieDataDef::GetResourceName, GFxMovieDataDef::resourceKey, GFxMovieDataDef::fileFormat, GFxMovieDataDef::loadTaskData, GFxMovieDataDef::LoadTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceReport, GFxResourceReport::~GFxResourceReport, GFxResourceReport::GetResourceName, GFxResourceReport::GetResourceHeap, GFxResourceReport::GetStats, GMemoryHeap, GStatBag, LoadTaskData::fileURL, DataDescUnion, DataDescUnion::data, DataDescUnion::heapType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxTimelineDef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only its size and destructor slot are used
// LoadTaskData::unk00, GFxTimelineDef::unk08, GFxMovieDataDef::unk3C, GetStringData, kHeapTypeMask, string, desc, bag, reset: GUESS(low)
// Adapted bodies: GetStringData is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (GString::get_desc, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Stringcfc860.h"

class GMemoryHeap;
class GStatBag;

// The primary base; its own members are not used here.
class GFxTimelineDef
{
public:
    virtual ~GFxTimelineDef();  // 00

    std::uint64_t unk08[0x3];  // 08
};
static_assert(sizeof(GFxTimelineDef) == 0x20, "GFxTimelineDef size");

class GFxResourceReport
{
public:
    virtual ~GFxResourceReport();                              // 00
    virtual Stringcfc860 GetResourceName();                    // 01
    virtual GMemoryHeap* GetResourceHeap() const;              // 02
    virtual void GetStats(GStatBag* bag, bool reset = true);   // 03
};
static_assert(sizeof(GFxResourceReport) == 0x8, "GFxResourceReport size");

// A string stores its descriptor pointer and its heap type in one word; the heap type is in the low two bits.
union DataDescUnion
{
    StringData_cfc860* data;
    std::uintptr_t heapType;
};
constexpr std::uintptr_t kHeapTypeMask = 0x3;

// Returns the string's descriptor without the heap type.
inline StringData_cfc860* GetStringData(const Stringcfc860& string)
{
    DataDescUnion desc;
    desc.data = string.data;
    desc.heapType &= ~kHeapTypeMask;
    return desc.data;
}

class GFxMovieDataDef : public GFxTimelineDef, public GFxResourceReport
{
public:
    class LoadTaskData
    {
    public:
        std::uint64_t unk00[0x9];  // 00
        Stringcfc860 fileURL;      // 48
    };

    Stringcfc860 GetResourceName() override;  // compared: 0xd810f0

    void* resourceKey[0x2];      // 28
    std::uint32_t fileFormat;    // 38
    std::uint32_t unk3C;         // 3C
    LoadTaskData* loadTaskData;  // 40
};
static_assert(sizeof(GFxMovieDataDef) == 0x48, "GFxMovieDataDef size");

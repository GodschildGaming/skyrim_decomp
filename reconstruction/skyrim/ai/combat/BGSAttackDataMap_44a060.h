// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap: EXE_RTTI
// BGSAttackDataMap::attackDataMap, BGSAttackDataMap::defaultDataRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel, BSTScatterTableHeapAllocator::_entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// unk00, unk20, g_mapEnd20b0f0c: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSTHashMap::BSTHashMap is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_263330.h"

// An empty hash map; a_sentinel marks the end of every chain.
struct BSTHashMap
{
    BSTHashMap(void* a_sentinel) :
        _capacity(0),
        _free(0),
        _good(0),
        _sentinel(a_sentinel),
        _entries(nullptr)
    {}
    ~BSTHashMap();

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t _capacity;   // 0C
    std::uint32_t _free;       // 10
    std::uint32_t _good;       // 14
    void*         _sentinel;   // 18
    std::uint8_t  unk20[0x8];  // 20
    void*         _entries;    // 28
};

extern std::uint8_t g_mapEnd20b0f0c;

class BGSAttackDataMap : public NiRefObject
{
public:
    BGSAttackDataMap();
    ~BGSAttackDataMap() override;

    BSTHashMap attackDataMap;  // 10
    void*      defaultDataRace;  // 40
};

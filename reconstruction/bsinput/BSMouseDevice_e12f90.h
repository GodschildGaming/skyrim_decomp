// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIInputDevice, BSInputDevice, BSMouseDevice: EXE_RTTI
// BSInputDevice::deviceButtons, BSInputDevice::buttonNameIDMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel, BSTScatterTableHeapAllocator::_entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// BSInputDevice::device_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk20, g_mapEnd20ccdf8, g_mapEnd2079620, g_value20ce598, Functiond6efd0: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSTHashMap::BSTHashMap is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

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

extern std::uint8_t g_mapEnd20ccdf8;
extern std::uint8_t g_mapEnd2079620;
extern void* g_value20ce598;

class BSIInputDevice
{
public:
    BSIInputDevice()
    {}
    virtual ~BSIInputDevice();
};

class BSInputDevice : public BSIInputDevice
{
public:
    BSInputDevice() :
        deviceButtons(&g_mapEnd20ccdf8),
        buttonNameIDMap(&g_mapEnd2079620)
    {}
    ~BSInputDevice() override;

    std::uint32_t device_raw;  // 08
    BSTHashMap    deviceButtons;  // 10
    BSTHashMap    buttonNameIDMap;  // 40
};

class BSMouseDevice : public BSInputDevice
{
public:
    BSMouseDevice();
    ~BSMouseDevice() override;

    void Functiond6efd0(void* a_arg1);
};

// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimulationIsland: EXE_RTTI
// hkMemorySystem, hkpDefaultWorldMemoryWatchDog: EXE_RTTI STANDIN; only what these functions need is declared
// IslandArrays, GetIsland, unk00, active, inactive, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, GetInstance, ReduceConstraints, FreeHeapMemoryTillRuntimeBlockIsAvailable, memoryLimit: GUESS(low); offsets and sizes are from the listing
// HeapCanAllocTotal: CRASHLOGGER_PDB(59818@2026.10.24); the recorded table has it in this place
// Bases left out: hkpDefaultWorldMemoryWatchDog (hkWorldMemoryAvailableWatchDog)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpSimulationIsland;

struct IslandArrays
{
    // One of the islands.
    hkpSimulationIsland* GetIsland(std::int32_t a_index) const
    {
        return a_index >= 0 ? active._data[a_index] : inactive._data[-1 - a_index];
    }

    std::uint8_t                  unk00[0x40];  // 00
    hkArray<hkpSimulationIsland*> active;       // 40
    hkArray<hkpSimulationIsland*> inactive;     // 50
};

class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual bool HeapCanAllocTotal(std::int32_t a_numBytes);

    static hkMemorySystem& GetInstance();  // callee at 0xabfb50
};

void ReduceConstraints(hkpSimulationIsland* a_island, std::int32_t a_limit, std::int32_t a_numBytes, std::int32_t& a_largestLeftOut);  // callee at 0xb7a310

class hkpDefaultWorldMemoryWatchDog : public hkReferencedObject
{
public:
    virtual void FreeHeapMemoryTillRuntimeBlockIsAvailable(IslandArrays* a_world);

    std::int32_t memoryLimit;  // 10
};

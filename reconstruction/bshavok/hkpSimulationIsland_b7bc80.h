// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland, actions, entities: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity_b7bc80, simulationIsland, storageIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpEntity, whose merged declarations leave these two members as bytes
// hkpAction_b7bc80, island: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpAction, whose merged declaration (hkpAngularDashpotAction_b52d80.h) comes with another hkMemoryAllocator than hkArrayUtil.h
// AddEntity, AddAction, unk000, unk00, unk0FE, unk58, a_entity, a_action, array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkpSimulationIsland;

class hkpEntity_b7bc80
{
public:
    std::uint8_t         unk000[0xFC];      // 000
    std::uint16_t        storageIndex;      // 0FC
    std::uint8_t         unk0FE[0x32];      // 0FE
    hkpSimulationIsland* simulationIsland;  // 130
};
static_assert(offsetof(hkpEntity_b7bc80, storageIndex) == 0xFC, "hkpEntity storageIndex offset");
static_assert(offsetof(hkpEntity_b7bc80, simulationIsland) == 0x130, "hkpEntity simulationIsland offset");

class hkpAction_b7bc80
{
public:
    std::uint64_t        unk00[3];  // 00
    hkpSimulationIsland* island;    // 18
};
static_assert(offsetof(hkpAction_b7bc80, island) == 0x18, "hkpAction island offset");

// A group of bodies that are simulated together, with the actions that work on them.
class hkpSimulationIsland
{
public:
    void AddEntity(hkpEntity_b7bc80* a_entity);  // compared: 0xb7bc80
    void AddAction(hkpAction_b7bc80* a_action);  // compared: 0xb7bda0

    std::uint64_t              unk00[9];  // 00
    hkArray<hkpAction_b7bc80*> actions;   // 48
    std::uint64_t              unk58;     // 58
    hkArray<hkpEntity_b7bc80*> entities;  // 60; the storage for one entity that follows it is not declared
};
static_assert(offsetof(hkpSimulationIsland, actions) == 0x48, "actions offset");
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "entities offset");

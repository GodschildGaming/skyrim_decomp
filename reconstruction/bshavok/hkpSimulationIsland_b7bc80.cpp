// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb7bc80 hkpSimulationIsland::AddEntity (CrashLogger: hkpSimulationIsland::sub_140A9D690)
// CI hash: 0xb7bc80 ?AddEntity@hkpSimulationIsland@@QEAAXPEAVhkpEntity_b7bc80@@@Z
// 0xb7bda0 hkpSimulationIsland::AddAction (CrashLogger: hkpSimulationIsland::sub_140A9D7B0)
// CI hash: 0xb7bda0 ?AddAction@hkpSimulationIsland@@QEAAXPEAVhkpAction_b7bc80@@@Z
// Adapted bodies: none.
#include "hkpSimulationIsland_b7bc80.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Appends an entity and tells it which island it is in and at which index.
void hkpSimulationIsland::AddEntity(hkpEntity_b7bc80* a_entity)
{
    a_entity->simulationIsland = this;
    a_entity->storageIndex = static_cast<std::uint16_t>(entities._size);
    hkArray<hkpEntity_b7bc80*>& array = entities;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkpEntity_b7bc80*));
    }
    array._data[array._size] = a_entity;
    ++array._size;
}

// Appends an action and tells it which island it is in.
void hkpSimulationIsland::AddAction(hkpAction_b7bc80* a_action)
{
    hkArray<hkpAction_b7bc80*>& array = actions;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkpAction_b7bc80*));
    }
    array._data[array._size] = a_action;
    ++array._size;
    a_action->island = this;
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h, which draw on CommonLibSSE-NG declarations and names of a sibling build's symbol map, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBehaviorGraph_aceb10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkbBehaviorGraph (bshavok/hkbBehaviorGraph.h), which cannot be included beside bshavok/hkArrayUtil.h because both bring an hkMemoryAllocator of their own; CrashLogger files the function under this class
// uniqueIDPool, numStaticNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionaceb10, a_id, pool, unk00, unk60: GUESS(low)
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkArrayUtil, _reserveMore, kCapacityMask: from bshavok/hkArrayUtil.h, labelled there (included by the .cpp)
// hkContainerHeapAllocator, getAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there (included by the .cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// guess: a behaviour graph. Only uniqueIDPool and numStaticNodes are used; unk00 and unk60 only keep the offsets.
class hkbBehaviorGraph_aceb10
{
public:
    // Puts a_id into uniqueIDPool, growing the pool first when it is full. Ignores a negative id and one below numStaticNodes.
    void Functionaceb10(std::int16_t a_id);  // compared: 0xaceb10

    std::uint64_t         unk00[10];       // 00; nothing here reads it or unk60, they only keep the offsets
    hkArray<std::int16_t> uniqueIDPool;    // 50
    std::uint64_t         unk60[25];       // 60
    std::int16_t          numStaticNodes;  // 128
};
static_assert(offsetof(hkbBehaviorGraph_aceb10, uniqueIDPool) == 0x50, "hkbBehaviorGraph_aceb10::uniqueIDPool offset");
static_assert(offsetof(hkbBehaviorGraph_aceb10, numStaticNodes) == 0x128, "hkbBehaviorGraph_aceb10::numStaticNodes offset");

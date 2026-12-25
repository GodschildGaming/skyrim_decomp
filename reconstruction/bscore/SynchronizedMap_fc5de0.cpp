// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the scan follows SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes (reconstruction/unmapped/support/SynchronizedQueue_19e980.h); the layouts are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SynchronizedMap::MapInterface::ScanForDeletedNodes, GetMaxThreads, GetNextDelete and SetNextDelete, from reconstruction/unmapped/support/SynchronizedQueue_19e980.h.
// 0xfc5de0 SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::ScanForDeletedNodes
// CI hash: 0xfc5de0 ?ScanForDeletedNodes@MapInterface@?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@QEAAXXZ
#include "SynchronizedMap_fc5de0.h"

using TaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;

static_assert(offsetof(TaskMap, hazardPointers) == 0x08, "hazardPointers offset");
static_assert(offsetof(TaskMap, interfaceManager) == 0x28, "interfaceManager offset");
static_assert(sizeof(TaskMap::MapNode) == 0x18, "map node size");
static_assert(offsetof(TaskMap::MapInterface, deletedNodes) == 0x38, "deletedNodes offset");
static_assert(offsetof(TaskMap::MapInterface, deletedCount) == 0x40, "deletedCount offset");

// Scans the removed nodes of the task manager's map.
template void SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::ScanForDeletedNodes();

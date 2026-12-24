// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkMemoryAllocator_aaa830.h).
// Code origin: the declaration of hkContainerTempAllocator follows the merged reconstruction/bshavok/hkpWorld_b5a190.h, with the full table of its base from hkMemoryAllocator_aaa830.h; the overridden slots and the definition are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcaf80 hkContainerTempAllocator::s_alloc (startup)
// CI hash: 0xcaf80 ??__E?s_alloc@hkContainerTempAllocator@@2UAllocator@1@A@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "hkContainerTempAllocator_caf80.h"

// The allocator object of the temporary containers.
hkContainerTempAllocator::Allocator hkContainerTempAllocator::s_alloc;

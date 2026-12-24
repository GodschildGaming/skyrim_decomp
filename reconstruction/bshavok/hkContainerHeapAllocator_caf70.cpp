// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through the included hkContainerHeapAllocator.h).
// Code origin: original reconstruction from the pinned image listing; the class and the declaration of the object come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0xcaf70 hkContainerHeapAllocator::s_alloc (startup)
// CI hash: 0xcaf70 ??__E?s_alloc@hkContainerHeapAllocator@@2UAllocator@1@A@@YAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "hkContainerHeapAllocator_caf70.h"

// The allocator object of the heap containers.
hkContainerHeapAllocator::Allocator hkContainerHeapAllocator::s_alloc;

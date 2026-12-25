// 0x12c0f10 Function12c0f10
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12c0f10.h"

// Obtains storage from the global memory manager for new-expressions in this unit.
inline void* operator new(std::size_t size) {
    if (g_memState_12c0f10 != 2u) {
        InitMem_12c0f10(&g_memMgr_12c0f10, &g_memState_12c0f10);
    }
    return AllocMem_12c0f10(&g_memMgr_12c0f10, size, 0u, false);
}

// Constructs a worker node using the global memory manager and returns its subobject and node pointers.
// NOTE: original offsets node by 0x10 even if construction returns null.
ResultPair_12c0f10 Function12c0f10(std::function<void()> arg1, std::uint32_t arg2, void* arg3, void* arg4) {
    WorkerNode_12c0f10* node = new WorkerNode_12c0f10(&arg1, &arg2, &arg3, &arg4);
    return ResultPair_12c0f10(node);
}

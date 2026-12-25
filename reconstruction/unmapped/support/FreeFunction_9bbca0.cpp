// 0x9bbca0 Function9bbca0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_9bbca0.h"

// Obtains storage from the global memory manager for new-expressions in this unit.
inline void* operator new(std::size_t size) {
    if (g_memState_9bbca0 != 2u) {
        InitMem_9bbca0(&g_memMgr_9bbca0, &g_memState_9bbca0);
    }
    return AllocMem_9bbca0(&g_memMgr_9bbca0, size, 0u, false);
}

// Lazily creates the owner's worker object when enabled and submits an item to it.
// NOTE: original assumes owner is non-null when g_enabled_9bbca0 is non-zero.
void Function9bbca0(Owner_9bbca0* owner, void* item, void* /*unused*/) {
    if (g_enabled_9bbca0 == 0u) {
        return;
    }

    WorkerObj_9bbca0* worker = owner->workerA8;
    if (worker == nullptr) {
        worker = new WorkerObj_9bbca0(owner->arg98, owner->argA0, true, 4u, 0x800u);
        owner->workerA8 = worker;
        if (worker == nullptr) {
            return;
        }
    }

    SubmitWork_9bbca0(worker, item, 0u);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSThread: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionebb630, WorkerThread_ebb630, g_workerCount_ebb630, g_workers_ebb630, g_semA_ebb630, g_semB_ebb630, ReleaseSemaphore, JoinThread_ebb630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);
}

struct BSThread {
    void JoinThread_ebb630();
};

struct WorkerThread_ebb630 : public BSThread {
    std::uint8_t unk00[0xA50];
    void** semPtrA50;
    std::uint8_t unkA58[0x1C];
    // volatile: shutdown flag polled concurrently by each worker thread.
    volatile bool stoppingA74;
    std::uint8_t unkA75[0x3];
};

static_assert(sizeof(WorkerThread_ebb630) == 0xA78, "");
static_assert(offsetof(WorkerThread_ebb630, semPtrA50) == 0xA50, "");
static_assert(offsetof(WorkerThread_ebb630, stoppingA74) == 0xA74, "");

extern std::uint32_t g_workerCount_ebb630;
extern WorkerThread_ebb630 g_workers_ebb630[];
extern void* g_semA_ebb630;
extern void* g_semB_ebb630;

void Functionebb630();

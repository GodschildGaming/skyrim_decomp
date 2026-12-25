// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIsThreadLockOwner: from unmapped/support/FreeFunction_60e990.h, labelled there
// GetThreadMask6e49e0, number, g_threadMask_tls_0x688, g_threadMaskCount20b6ec0, g_threadMasks3244170: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

#include "FreeFunction_60e990.h"

// guess: one bit per thread; each thread takes the next free bit when it first asks.
extern __declspec(thread) std::uint32_t g_threadMask_tls_0x688;
extern long                             g_threadMaskCount20b6ec0;
// guess: the bits of the threads that are busy with the shared state.
extern std::uint32_t g_threadMasks3244170;

// The calling thread's bit.
inline std::uint32_t GetThreadMask6e49e0()
{
    if (g_threadMask_tls_0x688 == 0) {
        // Threads draw their numbers at the same time.
        const long number = _InterlockedIncrement(&g_threadMaskCount20b6ec0);
        g_threadMask_tls_0x688 = 1u << number;
    }
    return g_threadMask_tls_0x688;
}

bool IsTaskPoolRequired();

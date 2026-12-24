// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin 0xec3b10 (unmapped/support/FreeFunction_ec3b10); list and worker type from the merged bscore/BSTaskletManager_ec3c50.h.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager_ec3b60: STANDIN EXE_RTTI
// GetSingleton, instanceCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionec3b60, BSWin32TaskletManager_ec3b60::unk00, BSWin32TaskletManager_ec3b60::unk1C, a_worker: GUESS(low)
#pragma once

#include "../../bscore/BSTaskletManager_ec3c50.h"

#include <atomic>
#include <cstddef>
#include <cstdint>

// The class BSWin32TaskletManager; its merged view in bsinput/BSWin32TaskletManager_ec3870.h ends before the count read here.
class BSWin32TaskletManager_ec3b60
{
public:
    static BSWin32TaskletManager_ec3b60* GetSingleton();  // callee at 0xec3870, declared only

    std::uint8_t unk00[0x18];  // 00
    // atomic because BSTaskletManager::SignalInstanceAvailable (0xec3bb0) raises the count with an interlocked increment
    std::atomic<long> instanceCount;  // 18
    std::uint32_t     unk1C;          // 1C
};
static_assert(offsetof(BSWin32TaskletManager_ec3b60, instanceCount) == 0x18, "instanceCount offset");

bool Functionec3b60(TaskletWorker* a_worker);  // compared: 0xec3b60

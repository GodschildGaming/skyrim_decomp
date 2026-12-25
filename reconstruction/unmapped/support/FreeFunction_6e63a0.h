// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Job_ClonePools_Update: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// ClonePools, ClonePools::ClonePools, ClonePools::GetInstance, ClonePools::Update, ClonePools::unk00, g_clonePools21a3f80: STANDIN GUESS(low); the class is named after the callback, its real name is unknown
// a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class ClonePools
{
public:
    ClonePools();  // 0x221d10

    // Allocates from the engine heap; throw() because the image tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ClonePools* GetInstance();
    void               Update();  // 0x221f00

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ClonePools) == 0x18, "ClonePools size");

extern ClonePools* g_clonePools21a3f80;

// Returns the shared object and creates it on first use.
inline ClonePools* ClonePools::GetInstance()
{
    if (!g_clonePools21a3f80) {
        g_clonePools21a3f80 = new ClonePools();
    }
    return g_clonePools21a3f80;
}

void Job_ClonePools_Update(void*);  // compared: 0x6e63a0

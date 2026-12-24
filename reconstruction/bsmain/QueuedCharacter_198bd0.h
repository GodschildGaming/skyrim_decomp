// Source exposure: mixed (binary-analysis of the pinned image listing; declarations through bscore/AutoMemContext.h, which names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedCharacter_198bd0: CRASHLOGGER_PDB(59818@2026.10.24); local view of QueuedCharacter
// Run, Load, unk00, context, unk1C, unk20, loaded, scope: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"

// Partial view of QueuedCharacter: the allocation context of the queued load and the pointer that
// tells whether it has already been done.
class QueuedCharacter_198bd0
{
public:
    void Run();
    void Load();  // callee at 0x198c30

    std::uint64_t unk00[3];     // 000
    std::uint32_t context;      // 018
    std::uint32_t unk1C;        // 01C
    std::uint64_t unk20[0x55];  // 020
    void*         loaded;       // 2C8
};
// The size covers the members seen here. CrashLogger has only a placeholder of one byte for this class.
static_assert(sizeof(QueuedCharacter_198bd0) == 0x2D0, "QueuedCharacter_198bd0 size");

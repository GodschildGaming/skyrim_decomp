// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included merged header).
// Code origin: original reconstruction from the pinned image listing; the range test is that of the matched 0xec4a40 (unmapped/support/FreeFunction_ec4a40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb9160 Archive_eb9160::FindDirectoryIndex
// CI hash: 0xeb9160 ?FindDirectoryIndex@Archive_eb9160@@QEBAIPEBUBSFileEntry@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Archive_eb9160.h"

// Returns the number of the directory whose file entries include a_file, or kNotFound.
std::uint32_t Archive_eb9160::FindDirectoryIndex(const BSFileEntry* a_file) const
{
    const std::uint32_t count = directoryCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        const BSDirectoryEntry& entry = directories[i];
        if (a_file >= entry.files && a_file < entry.files + entry.count) {
            return i;
        }
    }
    return kNotFound;
}

// Source exposure: mixed (the pinned image listing; and, through the included header, community headers, symbol tables and sibling sources; CrashLogger names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb90e0 Functioneb90e0
// CI hash: 0xeb90e0 ?Functioneb90e0@@YAPEBDPEAVArchive@@PEBUBSFileEntry@@@Z
// Adapted bodies: none
#include "FreeFunction_eb90e0.h"

namespace
{
constexpr std::uint32_t kNoDirectory = 0xFFFFFFFF;
}

// Returns the name of a file from its entry, or null when the entry is not one of the archive's.
const char* Functioneb90e0(Archive* a_archive, const BSFileEntry* a_file)
{
    std::uint64_t directoryIndex = kNoDirectory;
    for (std::uint32_t i = 0; i < a_archive->directoryCount; ++i)
    {
        const BSDirectoryEntry& directory = a_archive->directories[i];
        if (a_file >= directory.files && a_file < directory.files + directory.count)
        {
            directoryIndex = i;
            break;
        }
    }
    if (directoryIndex != kNoDirectory)
    {
        const BSDirectoryEntry& directory = a_archive->directories[directoryIndex];
        // The distance in bytes is divided as an unsigned number.
        std::uint32_t fileIndex = static_cast<std::uint32_t>(
            (reinterpret_cast<std::uintptr_t>(a_file) - reinterpret_cast<std::uintptr_t>(directory.files)) / sizeof(BSFileEntry));
        return a_archive->GetFileName(directoryIndex, fileIndex);
    }
    return nullptr;
}

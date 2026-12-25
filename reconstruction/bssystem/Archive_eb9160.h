// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included merged header).
// Code origin: original reconstruction from the pinned image listing; the range test is that of the matched 0xec4a40 (unmapped/support/FreeFunction_ec4a40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Archive_eb9160, FindDirectoryIndex, kNotFound, count, entry, a_file: GUESS(low); that the object is an Archive is inferred from the offsets of the two members
// Archive, BSDirectoryEntry, BSFileEntry, directories, directoryCount, files: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "Archive_eb4ba0.h"

// The merged Archive does not declare this function.
class Archive_eb9160 : public Archive
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t FindDirectoryIndex(const BSFileEntry* a_file) const;  // compared: 0xeb9160
};
static_assert(offsetof(Archive, directoryCount) == 0x1A0, "directoryCount offset");
static_assert(offsetof(Archive, directories) == 0x1B8, "directories offset");

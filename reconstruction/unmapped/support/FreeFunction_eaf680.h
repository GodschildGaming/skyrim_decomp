// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateNiFileeaf680, NiFile_eaf680, a_path, a_mode, a_bufferSize, a_size: GUESS(low)
// NiFile, OpenMode, MemoryManager: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/NiFile_eadb20.h"

// The merged NiFile does not say where its memory comes from.
class NiFile_eaf680 : public NiFile
{
public:
    NiFile_eaf680(const char* a_path, OpenMode a_mode, std::uint32_t a_bufferSize);  // callee: NiFile's constructor

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(NiFile_eaf680) == 0x48, "NiFile_eaf680 size");

NiFile* CreateNiFileeaf680(const char* a_path, NiFile::OpenMode a_mode, std::uint32_t a_bufferSize);  // compared: 0xeaf680

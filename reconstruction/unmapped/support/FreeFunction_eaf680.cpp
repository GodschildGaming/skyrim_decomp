// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeaf680 CreateNiFileeaf680
// CI hash: 0xeaf680 ?CreateNiFileeaf680@@YAPEAVNiFile@@PEBDW4OpenMode@1@I@Z
// Adapted bodies: none
#include "FreeFunction_eaf680.h"

// Opens a file as a new NiFile; the caller owns it.
NiFile* CreateNiFileeaf680(const char* a_path, NiFile::OpenMode a_mode, std::uint32_t a_bufferSize)
{
    return new NiFile_eaf680(a_path, a_mode, a_bufferSize);
}

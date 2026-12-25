// Source exposure: mixed (through the included header, CrashLogger PDB names, sibling sources and run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the buffer, the file and the context come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// 0x637950 ReadSaveBlock637950
// CI hash: 0x637950 ?ReadSaveBlock637950@@YAXPEAVBGSLoadGameBuffer@@PEAVWin32FileType@@I@Z
// Adapted bodies: ReadSaveBlock637950, from its twin 0x6378a0 (reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_6378a0.cpp).
#include "FreeFunction_637950.h"

// Gives the buffer a size and fills it from the save file, in allocation context 0x5B.
void ReadSaveBlock637950(BGSLoadGameBuffer* a_buffer, Win32FileType* a_saveFile, std::uint32_t a_size)
{
    AutoMemContext context(0x5B);
    a_buffer->storage.SetSize(a_size);
    a_saveFile->ReadBlock(a_buffer->storage.bytes, a_buffer->storage.size);
}

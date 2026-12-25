// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x665160 MemoryManagerFileFactory::OpenShared
// CI hash: 0x665160 ?OpenShared@MemoryManagerFileFactory@@UEAA_NPEBDPEAPEAVMemoryManagerFile@@@Z
// Adapted bodies: MemoryManagerFile::MemoryManagerFile, from reconstruction/unmapped/support/MemoryManagerFile_665270.cpp.
#include "MemoryManagerFileFactory_665160.h"

// Opens the file stream with a fixed mode and fixed flags.
inline MemoryManagerFile::MemoryManagerFile(const char* a_path)
    : stream08(a_path, 1, 2, false, 0)
{
}

// Opens a_path in the shared file and hands it out. Returns false when the shared file is already in use.
bool MemoryManagerFileFactory::OpenShared(const char* a_path, MemoryManagerFile** a_file)
{
    // atomic: only one thread can take the shared file
    const bool acquired = _InterlockedCompareExchange(&inUse, 1, 0) == 0;
    if (acquired) {
        _mm_mfence();  // full fence: the file is not touched before it is taken
        *a_file = new (&sharedFile.file) MemoryManagerFile(a_path);
    }
    return acquired;
}

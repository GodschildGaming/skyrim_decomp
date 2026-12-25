// Source exposure: mixed (the executable's run-time type information; community headers; FO4 PDB names and sibling names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x665080 MemoryManagerFileFactory::Create
// 0x6651e0 MemoryManagerFileFactory::Release
// CI hash: 0x6651e0 ?Release@MemoryManagerFileFactory@@UEAA_NAEAPEAVIMemoryManagerFile_665080@@@Z
// CI hash: 0x665080 ?Create@MemoryManagerFileFactory@@UEAA_NPEBDAEAPEAVIMemoryManagerFile_665080@@@Z
// Adapted bodies: none
#include "MemoryManagerFileFactory_665080.h"

#include "bscore/AutoMemContext.h"

// Opens the file in a new object and tells whether there is one.
bool MemoryManagerFileFactory::Create(const char* a_path, IMemoryManagerFile_665080*& a_file)
{
    AutoMemContext context(kFactoryMemoryContext);
    a_file = new MemoryManagerFile_665080(a_path);
    return a_file != nullptr;
}

// Destroys the file that lives in the factory's own storage; any other file is left alone.
bool MemoryManagerFileFactory::Release(IMemoryManagerFile_665080*& a_file)
{
    const bool released = GiveBack(a_file);
    if (released) {
        // The room must be seen as free before the file goes.
        _mm_mfence();
        a_file->~IMemoryManagerFile_665080();
        a_file = nullptr;
    }
    return released;
}

// Source exposure: mixed (the pinned image listing; CrashLogger layout header; through NiStreamLoader_f55880.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf55880 LoadFromFile_f55880
// CI hash: 0xf55880 ?LoadFromFile_f55880@@YA_NPEBDPEAX@Z
// Adapted bodies: none.
#include "NiStreamLoader_f55880.h"

// Loads a file with a temporary stream and takes the wanted object out of it.
bool LoadFromFile_f55880(const char* a_path, void* a_out)
{
    NiStreamLoader_f55880 stream;
    if (!stream.Load(a_path)) {
        return false;
    }
    return stream.Extract(a_out);
}

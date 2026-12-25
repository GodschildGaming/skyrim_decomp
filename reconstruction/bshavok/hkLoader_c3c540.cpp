// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc3c540 hkLoader::LoadFile
// CI hash: 0xc3c540 ?LoadFile@hkLoader@@UEAAPEAXPEBDPEAX1@Z
// Adapted bodies: none.
#include "hkLoader_c3c540.h"

// Opens the file and reads it; nothing when it cannot be opened.
void* hkLoader::LoadFile(const char* a_filename, void* a_arg2, void* a_arg3)
{
    hkIstream stream(a_filename);
    if (stream.IsOk()) {
        return Load(stream.streamReader, a_arg2, a_arg3);
    }
    return nullptr;
}

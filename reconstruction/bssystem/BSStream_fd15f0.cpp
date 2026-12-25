// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfd1530 (reconstruction/unmapped/support/BSStream_fd1530.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd15f0 BSStream::Load3
// Adapted bodies: the compared body, from its twin 0xfd1530 (reconstruction/unmapped/support/BSStream_fd1530.cpp)
// CI hash: 0xfd15f0 ?Load3@BSStream@@UEAA_NPEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSStream_fd15f0.h"

#include "unmapped/support/FreeFunction_eace90.h"

// Opens a file stream, records the normalized path and loads the binary stream.
bool BSStream::Load3(const char* a_path)
{
    ScopedStreamOwner owned;
    NiBinaryStream* stream = OpenStreamFile(a_path, 0u, 0x2800u);
    if (stream != nullptr) {
        owned.ptr = stream;
    }
    bool loaded = false;
    if (stream != nullptr) {
        if (a_path != nullptr) {
            CopyStreamPath(inputFilePath, sizeof(inputFilePath), a_path);
            Function_eace90(inputFilePath);
        }
        loaded = NiStream::Load1(stream);
    }
    return loaded;
}

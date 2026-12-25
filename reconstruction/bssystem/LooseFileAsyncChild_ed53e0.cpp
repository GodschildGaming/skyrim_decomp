// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed53e0 LooseFileAsyncChild_ed53e0::DoTruncate
// CI hash: 0xed53e0 ?DoTruncate@LooseFileAsyncChild_ed53e0@@QEBAH_K@Z
// Adapted bodies: the compared body, from its twin 0xed5370 (reconstruction/unmapped/support/FreeFunction_ed5370.cpp)
#include "LooseFileAsyncChild_ed53e0.h"

// Truncates the file of the owning stream, stores the result in its status word and maps it to a stream error.
std::int32_t LooseFileAsyncChild_ed53e0::DoTruncate(std::uint64_t a_size) const
{
    LooseFileAsyncStream_ed5730* const stream = parent.ptr;
    const std::uint32_t result = stream->file.Truncate(a_size);
    stream->file.status &= BSSystemFile_ed5730::kStateFlags;
    stream->file.status |= result;
    switch (result) {
    case 0:
        return 0;
    case 1:
        return 3;
    case 2:
        return 1;
    case 4:
        return 2;
    default:
        return 3;
    }
}

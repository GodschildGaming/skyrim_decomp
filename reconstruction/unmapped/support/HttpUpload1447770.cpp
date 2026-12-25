// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_8_o2.cpp:143
// 0x1447770 HttpUpload1447770::SendNextChunk
// CI hash: 0x1447770 ?SendNextChunk@HttpUpload1447770@@QEAA_NXZ
// Adapted bodies: SendNextChunk follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "HttpUpload1447770.h"

// Sends the next piece of the body. Returns false when all pieces are sent.
bool HttpUpload1447770::SendNextChunk()
{
    ++chunk;
    if (chunk >= static_cast<std::int32_t>(body->GetChunkCount()))
    {
        return false;
    }

    const std::uint64_t current = chunk;
    std::uint64_t       size = 0;
    const std::uint64_t count = body->GetChunkCount();
    if (current < count)
    {
        if (current == count - 1)
        {
            size = body->GetSize() % RequestBody1447770::kChunkSize;
            size = size == 0 ? RequestBody1447770::kChunkSize : size;
        }
        else
        {
            size = RequestBody1447770::kChunkSize;
        }
    }

    if (!WinHttpWriteData(request, body->GetChunk(current), static_cast<unsigned long>(size), nullptr))
    {
        const std::uint32_t error = GetLastError();
        if (lastError == 0 && error != 0)
        {
            lastError = error;
            Function1446a90(this);
        }
    }
    return true;
}

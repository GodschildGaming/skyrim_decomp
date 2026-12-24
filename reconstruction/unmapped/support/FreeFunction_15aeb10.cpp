// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aeb10 Function15aeb10
// Adapted bodies: none.
#include "FreeFunction_15aeb10.h"

// Copy a ready block or read more input and check for a complete block.
std::int64_t Function15aeb10(Stream15aeb10* stream, Block15aeb10* output, void* input, std::uint64_t* used)
{
    std::uint64_t offset = 0;
    if (stream->count > 1) {
        *used = 0;
        *output = stream->block;
        std::uint64_t next = 0;
        return Read15aeb10(stream, 0, &next, nullptr, &offset, nullptr);
    }

    auto result = Read15aeb10(stream, 0, &offset, input, used, nullptr);
    if (stream->count <= 1)
        return -12;
    *output = stream->block;
    return result;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1446b80 Function1446b80
// Adapted bodies: none.
#include "FreeFunction_1446b80.h"

// Return the available bytes in a 32 KiB block, or zero beyond the stream.
std::uint64_t Function1446b80(Reader1446b80* reader, std::uint64_t index)
{
    auto* stream = reader->stream;
    constexpr std::uint64_t blockSize = 32768;
    const auto blocks = stream->Length1446b80() / blockSize + (stream->Length1446b80() % blockSize > 0);
    if (index >= blocks)
        return 0;
    if (index == blocks - 1) {
        const auto tail = reader->stream->Length1446b80() % blockSize;
        return tail == 0 ? blockSize : tail;
    }
    return blockSize;
}

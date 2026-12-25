// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaacba0 hkBufferedStreamWriter::Seek
// CI hash: 0xaacba0 ?Seek@hkBufferedStreamWriter@@UEAAHHH@Z
// Adapted bodies: none.
#include "hkBufferedStreamWriter_aacba0.h"

// A stream moves its own position; without one the position in the buffer moves and stays inside it.
std::int32_t hkBufferedStreamWriter::Seek(std::int32_t a_offset, std::int32_t a_whence)
{
    if (stream) {
        FlushBuffer();
        return stream->Seek(a_offset, a_whence);
    }
    std::int32_t position = -1;
    switch (a_whence) {
    case 0:
        position = a_offset;
        break;
    case 1:
        position = bufferSize + a_offset;
        break;
    case 2:
        position = bufferSize - a_offset;
        break;
    }
    std::int32_t result = 0;
    if (position < 0) {
        position = 0;
        result = 1;
    } else if (position > bufferCapacity) {
        position = bufferCapacity;
        result = 1;
    }
    bufferSize = position;
    return result;
}

// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaaca10 hkBufferedStreamWriter::Write
// CI hash: 0xaaca10 ?Write@hkBufferedStreamWriter@@UEAAHPEBXH@Z
// Adapted bodies: none.
#include "hkBufferedStreamWriter_aaca10.h"

// Fills the buffer and empties it whenever it is full; returns how much went in.
std::int32_t hkBufferedStreamWriter::Write(const void* a_data, std::int32_t a_numBytes)
{
    const char*  data = static_cast<const char*>(a_data);
    std::int32_t numLeft = a_numBytes;
    std::int32_t room = bufferCapacity - bufferSize;
    while (numLeft > room) {
        MemCpy(buffer + bufferSize, data, room);
        bufferSize += room;
        data += room;
        numLeft -= room;
        const std::int32_t size = bufferSize;
        if (FlushBuffer() != size) {
            return a_numBytes - numLeft;
        }
        room = bufferCapacity - bufferSize;
    }
    MemCpy(buffer + bufferSize, data, numLeft);
    bufferSize += numLeft;
    return a_numBytes;
}

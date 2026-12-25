// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBufferedStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// MemCpy, Write, FlushBuffer, stream, buffer, bufferSize, bufferCapacity: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBufferedStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

class hkBufferedStreamWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Write(const void* a_data, std::int32_t a_numBytes);
    std::int32_t         FlushBuffer();  // callee at 0xaaccf0

    void*        stream;          // 10
    char*        buffer;          // 18
    std::int32_t bufferSize;      // 20
    std::int32_t bufferCapacity;  // 24
};

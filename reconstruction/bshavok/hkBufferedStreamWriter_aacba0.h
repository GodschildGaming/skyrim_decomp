// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter, hkBufferedStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Seek, FlushBuffer, stream, buffer, bufferSize, bufferCapacity: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStreamWriter : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual void         Unk06();
    virtual std::int32_t Seek(std::int32_t a_offset, std::int32_t a_whence);
};

class hkBufferedStreamWriter : public hkStreamWriter
{
public:
    std::int32_t Seek(std::int32_t a_offset, std::int32_t a_whence) override;
    std::int32_t FlushBuffer();  // callee at 0xaaccf0

    hkStreamWriter* stream;          // 10
    char*           buffer;          // 18
    std::int32_t    bufferSize;      // 20
    std::int32_t    bufferCapacity;  // 24
};

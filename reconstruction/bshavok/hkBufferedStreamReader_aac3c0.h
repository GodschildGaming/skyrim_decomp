// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included header).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBufferedStreamReader, hkStreamReader: EXE_RTTI
// hkBufferedStreamReader::read, hkBufferedStreamReader::skip: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// FillBuffer, CopyBytes, unk03 to unk0b, m_buffer, m_current, m_end, m_stream, a_buffer, a_numBytes, a_wanted, a_destination, a_source, destination, remaining, available: GUESS(low)
// Adapted bodies: hkBufferedStreamReader::read, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/reader/buffered/hkbufferedstreamreader.cpp:156 (hkBufferedStreamReader_read)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

void CopyBytes(void* a_destination, const void* a_source, std::int32_t a_numBytes);  // callee at 0xaa5f70

class hkStreamReader : public hkReferencedObject
{
public:
    virtual void         unk03();                                            // 03
    virtual std::int32_t read(void* a_buffer, std::int32_t a_numBytes) = 0;  // 04
    virtual std::int32_t skip(std::int32_t a_numBytes);                      // 05
    virtual void         unk06();                                            // 06
    virtual void         unk07();                                            // 07
    virtual void         unk08();                                            // 08
    virtual void         unk09();                                            // 09
    virtual void         unk0a();                                            // 0A
    virtual void         unk0b();                                            // 0B
};

// Reads another stream through a buffer; the shared headers hide the buffer's members.
class hkBufferedStreamReader : public hkStreamReader
{
public:
    std::int32_t read(void* a_buffer, std::int32_t a_numBytes) override;  // 04
    std::int32_t skip(std::int32_t a_numBytes) override;                  // 05
    virtual std::int32_t FillBuffer(std::int32_t a_wanted);               // 0C, guess: returns non-zero when no more data came

    hkStreamReader* m_stream;   // 10
    char*           m_buffer;   // 18
    std::int32_t    m_current;  // 20
    std::int32_t    m_end;      // 24
};
static_assert(offsetof(hkBufferedStreamReader, m_buffer) == 0x18, "buffer offset");
static_assert(offsetof(hkBufferedStreamReader, m_end) == 0x24, "buffer end offset");

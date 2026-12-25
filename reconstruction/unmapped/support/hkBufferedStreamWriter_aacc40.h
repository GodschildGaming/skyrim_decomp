// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through bshavok/hkReferencedObjectInlineView.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkBufferedStreamWriter: EXE_RTTI STANDIN; only what the code uses is declared
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// tell: CRASHLOGGER_PDB(59818@2026.10.24)
// Streamaacc40, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, position, m_stream, m_buffer, m_size, m_capacity, m_ownsBuffer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// The stream that is written through: only the slots up to the one called are declared.
class Streamaacc40
{
public:
    virtual void Unk_00() = 0;   // 00
    virtual void Unk_01() = 0;   // 01
    virtual void Unk_02() = 0;   // 02
    virtual void Unk_03() = 0;   // 03
    virtual void Unk_04() = 0;   // 04
    virtual void Unk_05() = 0;   // 05
    virtual void Unk_06() = 0;   // 06
    virtual void Unk_07() = 0;   // 07
    virtual std::int32_t tell() = 0;  // 08
};

class hkBufferedStreamWriter : public hkReferencedObjectInlineView
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    // Returns m_size plus the position the stream's tell reports, or m_size alone without a stream.
    // A negative position gives -1.
    virtual std::int32_t tell();  // 08  // compared: 0xaacc40

    Streamaacc40* m_stream;    // 10
    void* m_buffer;            // 18
    std::int32_t m_size;       // 20
    std::int32_t m_capacity;   // 24
    std::uint8_t m_ownsBuffer;  // 28
};
static_assert(offsetof(hkBufferedStreamWriter, m_stream) == 0x10, "m_stream offset");
static_assert(offsetof(hkBufferedStreamWriter, m_ownsBuffer) == 0x28, "m_ownsBuffer offset");

// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; hkBool through the included bshavok/hkBool.h, which draws on sibling declarations and the CrashLogger PDB layout).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkBool: from bshavok/hkBool.h, labelled there
// hkBufferedStreamWriter: EXE_RTTI STANDIN; only what the code uses is declared
// hkBufferedStreamWriter::isOk, hkBufferedStreamWriter::seekTellSupported: CRASHLOGGER_PDB(59818@2026.10.24)
// WrappedStream_aacaf0, hkBufferedStreamWriter::Unk_00, ::Unk_01, ::Unk_02, ::Unk_04, ::Unk_05, ::unk08, ::stream, ::unk18, ::unk20, ::unk24: GUESS(low); slot and field names are placeholders
#pragma once

#include <cstdint>

#include "bshavok/hkBool.h"

// The stream a buffered writer passes calls on to; only the two slots the writer calls are named.
class WrappedStream_aacaf0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual hkBool isOk();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual hkBool seekTellSupported();  // 06
};

class hkBufferedStreamWriter
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02

    // Asks the wrapped stream when there is one; otherwise reports whether the two counters at 0x20 and 0x24 differ.
    virtual hkBool isOk();  // 03

    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05

    // Asks the wrapped stream when there is one; otherwise reports true.
    virtual hkBool seekTellSupported();  // 06

    std::uint64_t unk08;  // 08
    WrappedStream_aacaf0* stream;  // 10
    std::uint64_t unk18;  // 18
    std::int32_t unk20;  // 20
    std::int32_t unk24;  // 24
};

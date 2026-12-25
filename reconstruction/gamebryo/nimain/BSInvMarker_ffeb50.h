// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling source).
// Code origin: original reconstruction from the pinned image listing; the value set follows the matched 0xffed90 (reconstruction/gamebryo/nimain/BSInvMarker_ffed90.cpp), the stream helpers see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197
// BSInvMarker, zoom, rotationX, rotationY, rotationZ: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiBinaryStream, iStr, oStr, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ReadValue, WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Values, Load, Save, ReadFn, WriteFn, componentSize, unk08, unk0C, a_stream, a_value, a_buffer, a_totalBytes, a_componentSizes, a_numComponents: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    // Reads one value and moves the position by the bytes read.
    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    // Writes one value and moves the position by the bytes written.
    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();  // 00

    std::uint8_t    unk08[0x290];  // 008
    NiBinaryStream* iStr;          // 298
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

class BSInvMarker
{
public:
    // What a marker keeps in the file: the rotations come first there, the zoom last.
    struct Values
    {
        void Load(NiStream& a_stream);        // compared: 0xffeb50
        void Save(NiStream& a_stream) const;  // compared: 0xffec40

        float         zoom;       // 00
        std::uint16_t rotationX;  // 04
        std::uint16_t rotationY;  // 06
        std::uint16_t rotationZ;  // 08
    };
    static_assert(sizeof(Values) == 0xC, "BSInvMarker::Values size");
};

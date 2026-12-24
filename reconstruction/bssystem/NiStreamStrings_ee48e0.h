// Source exposure: mixed (FNV sibling and FO3 sibling, cited as resemblances only; the pinned image listing; symbol file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiStreamStrings_ee48e0, NiBinaryStream_ee48e0, Write, Read, SaveValue, LoadValue: GUESS(low)
// SaveCString, LoadFixedString: SYMBOLS(tesv-2013-map)
// FixedString_ee48e0, text: GUESS(low)
// position, readFunction, writeFunction, strings, inputStream, outputStream: GUESS(low)
// Adapted bodies: none known. The origin check reports LoadValue as similar to the two sibling bodies below;
// neither file was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:3033 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nistream.cpp:4821 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of FixedString_ee48e0: one pooled text pointer and the calls used here.
class FixedString_ee48e0
{
public:
    FixedString_ee48e0(const char* a_text);
    ~FixedString_ee48e0();
    FixedString_ee48e0& operator=(const FixedString_ee48e0& a_other);
    FixedString_ee48e0& operator=(FixedString_ee48e0&& a_other);

    const char* text;  // 00
};

// Partial view of NiBinaryStream_ee48e0: the position and the two transfer functions.
class NiBinaryStream_ee48e0
{
public:
    typedef std::uint32_t (*ReadFunction)(NiBinaryStream_ee48e0*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    typedef std::uint32_t (*WriteFunction)(NiBinaryStream_ee48e0*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual void Unk00();

    // Writes through the write function and advances the position by the bytes written.
    void Write(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_sizes, std::uint32_t a_count)
    {
        position += writeFunction(this, a_buffer, a_bytes, a_sizes, a_count);
    }

    // Reads through the read function and advances the position by the bytes read.
    void Read(void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_sizes, std::uint32_t a_count)
    {
        position += readFunction(this, a_buffer, a_bytes, a_sizes, a_count);
    }

    std::uint32_t position;       // 08
    ReadFunction  readFunction;   // 10
    WriteFunction writeFunction;  // 18
};

// Writes one value as a single element of its own size.
template <class T>
void SaveValue(NiBinaryStream_ee48e0& a_stream, const T& a_value)
{
    std::uint32_t size = sizeof(T);
    a_stream.Write(&a_value, sizeof(T), &size, 1);
}

// Reads one value as a single element of its own size.
template <class T>
void LoadValue(NiBinaryStream_ee48e0& a_stream, T& a_value)
{
    std::uint32_t size = sizeof(T);
    a_stream.Read(&a_value, sizeof(T), &size, 1);
}

// Partial view of NiStreamStrings_ee48e0: the string table and the two binary streams.
class NiStreamStrings_ee48e0
{
public:
    void SaveCString(const char* a_string);
    void LoadFixedString(FixedString_ee48e0& a_string);

    std::uint8_t           unk000[0x280];  // 000
    FixedString_ee48e0*         strings;        // 280
    std::uint8_t           unk288[0x10];   // 288
    NiBinaryStream_ee48e0* inputStream;    // 298
    NiBinaryStream_ee48e0* outputStream;   // 2a0
};
static_assert(offsetof(NiStreamStrings_ee48e0, outputStream) == 0x2A0, "NiStreamStrings_ee48e0::outputStream offset");

// Source exposure: mixed (the pinned image listing; CrashLogger name map; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream_ee4280, NiMemStream_ee4280, Str, Unk00, Unk01, Unk02, Unk03, Save1, Save2: GUESS(low); the name map calls 0xee4280 only NiStream::Func5_140C59F10
// position, readFunction, writeFunction, buffer, capacity, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of NiMemStream_ee4280: a binary stream over a memory buffer.
class NiMemStream_ee4280
{
public:
    NiMemStream_ee4280();
    virtual ~NiMemStream_ee4280();

    char* Str();

    std::uint32_t position;       // 08
    void*         readFunction;   // 10
    void*         writeFunction;  // 18
    char*         buffer;         // 20
    std::uint32_t capacity;       // 28
    std::uint32_t end;            // 2c
};
static_assert(sizeof(NiMemStream_ee4280) == 0x30, "NiMemStream_ee4280 size");

// Partial view of NiStream_ee4280: the virtual slot that writes to a stream.
// No data members: partial view of NiStream_ee4280.
class NiStream_ee4280
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Save1(NiMemStream_ee4280& a_stream);  // 04

    bool Save2(char*& a_buffer, int& a_size);
};

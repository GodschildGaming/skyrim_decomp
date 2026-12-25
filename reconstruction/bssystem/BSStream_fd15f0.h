// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfd1530 (reconstruction/unmapped/support/BSStream_fd1530.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream: EXE_RTTI
// NiStream::Load1, NiStream::Load3, NiStream::inputFilePath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ScopedStreamOwner, ScopedStreamOwner::ptr, OpenStreamFile, CopyStreamPath, a_path, a_stream, a_mode, a_bufferSize, a_dst, a_dstSize, a_src, unk08: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();
};

// Deletes the opened file stream when the scope ends.
struct ScopedStreamOwner
{
    ScopedStreamOwner() : ptr(nullptr) {}
    ~ScopedStreamOwner()
    {
        if (ptr != nullptr) {
            delete ptr;
        }
    }

    NiBinaryStream* ptr;  // 00
};

NiBinaryStream* OpenStreamFile(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufferSize);
extern "C" __declspec(dllimport) int __cdecl CopyStreamPath(char* a_dst, std::size_t a_dstSize, const char* a_src);

class NiStream
{
public:
    virtual ~NiStream();                              // 00
    virtual bool Load1(NiBinaryStream* a_stream);     // 01
    virtual bool Load2(char* a_buffer, std::uint64_t a_size);  // 02
    virtual bool Load3(const char* a_path);           // 03

    std::uint8_t unk08[0x100];         // 008
    char         inputFilePath[0x104];  // 108
};
static_assert(offsetof(NiStream, inputFilePath) == 0x108, "NiStream::inputFilePath offset");

class BSStream : public NiStream
{
public:
    bool Load3(const char* a_path) override;  // 03
};

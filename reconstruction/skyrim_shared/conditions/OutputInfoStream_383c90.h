// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_f4.cpp:6
// OutputInfoStream, Flush, ErrorCode, Write, DoWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBinaryStream, BSSystemFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, file, state, handle, bufferedBytes, kFlagMask, kBufferSize, unk08: GUESS(low) STANDIN
// a_buffer, a_size, a_written: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00, callee at 0xeae160

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A file of the operating system.
class BSSystemFile
{
public:
    enum ErrorCode : std::uint32_t
    {
        kNone = 0
    };

    ~BSSystemFile();  // callee at 0xebfdc0

    // Writes a block and keeps its error code below the flags of the state word.
    ErrorCode Write(const void* a_buffer, std::size_t a_size, std::size_t& a_written)
    {
        const ErrorCode error = DoWrite(a_buffer, a_size, a_written);
        state = (state & kFlagMask) | error;
        return error;
    }

private:
    static constexpr std::uint32_t kFlagMask = 0xA0000000;

    ErrorCode DoWrite(const void* a_buffer, std::size_t a_size, std::size_t& a_written) const;  // callee at 0xec0600

    std::uint32_t state;   // 00
    void*         handle;  // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

// A stream that collects what is written to it and passes it on to a file.
class OutputInfoStream : public NiBinaryStream
{
public:
    static constexpr std::size_t kBufferSize = 512;

    ~OutputInfoStream() override;

    // Writes the collected bytes to the file.
    void Flush()
    {
        if (bufferedBytes)
        {
            std::size_t written = 0;
            file.Write(buffer, bufferedBytes, written);
            bufferedBytes = 0;
        }
    }

    char          buffer[kBufferSize];  // 020
    BSSystemFile  file;                 // 220
    std::uint32_t bufferedBytes;        // 230
};
static_assert(offsetof(OutputInfoStream, bufferedBytes) == 0x230, "buffered bytes offset");

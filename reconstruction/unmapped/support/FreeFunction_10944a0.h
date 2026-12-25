// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10944a0, Elem10944a0, Array10944a0, Stream10944a0, Context10944a0, WriteFn10944a0, WriteChunk, field00, field04, field08, field0C, data00, count08, bytesWritten08, writeFn18, stream2A0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct alignas(16) Elem10944a0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t field0C;
};
static_assert(sizeof(Elem10944a0) == 0x10, "Elem10944a0 size");

struct Array10944a0
{
    const void* data00;
    std::int32_t count08;
};
static_assert(offsetof(Array10944a0, data00) == 0x00, "Array10944a0::data00 offset");
static_assert(offsetof(Array10944a0, count08) == 0x08, "Array10944a0::count08 offset");

struct Stream10944a0;
using WriteFn10944a0 = std::uint32_t (*)(Stream10944a0* a_stream, const void* a_data, std::uint32_t a_size, std::uint32_t* a_sizeOut, std::uint32_t a_count);

struct Stream10944a0
{
    std::uint8_t unk00[0x08];
    std::uint32_t bytesWritten08;
    std::uint32_t unk0C;
    std::uint8_t unk10[0x08];
    WriteFn10944a0 writeFn18;
};
static_assert(offsetof(Stream10944a0, bytesWritten08) == 0x08, "Stream10944a0::bytesWritten08 offset");
static_assert(offsetof(Stream10944a0, writeFn18) == 0x18, "Stream10944a0::writeFn18 offset");

struct Context10944a0
{
    std::uint8_t unk00[0x2A0];
    Stream10944a0* stream2A0;

    // Writes a_size bytes from a_data to stream2A0 and accumulates the written byte count.
    void WriteChunk(const void* a_data, std::uint32_t a_size)
    {
        std::uint32_t sizeOut = a_size;
        Stream10944a0* stream = stream2A0;
        stream->bytesWritten08 += stream->writeFn18(stream, a_data, a_size, &sizeOut, 1u);
    }
};
static_assert(offsetof(Context10944a0, stream2A0) == 0x2A0, "Context10944a0::stream2A0 offset");

// Writes the element count and each 16-byte entry of a_arr to a_ctx's stream and returns the total payload byte count.
std::int32_t Function10944a0(Context10944a0* a_ctx, const Array10944a0* a_arr);

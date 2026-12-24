// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChunkReaderData_14c250, data, cursor, size, ownsData, swapBytes: GUESS(low) STANDIN; the class is not identified
// ChunkReader_14c250, ReadByte, a_out: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the reader the form loaders walk a data chunk with. The functions after this one read two and four bytes and
// swap them when swapBytes is set.
struct ChunkReaderData_14c250
{
    const std::uint8_t* data;       // 00
    const std::uint8_t* cursor;     // 08
    std::size_t         size;       // 10
    bool                ownsData;   // 18
    bool                swapBytes;  // 19
};
static_assert(offsetof(ChunkReaderData_14c250, swapBytes) == 0x19, "swapBytes offset");

class ChunkReader_14c250 : public ChunkReaderData_14c250
{
public:
    void ReadByte(std::uint8_t& a_out);
};

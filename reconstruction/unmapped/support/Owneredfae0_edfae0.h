// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneredfae0, entry, LoadEntries, StreamReaderedfae0, unk00, bytesRead, read, ReadFunc, LoadContextedfae0, reader: GUESS(low) STANDIN; a nine-float matrix, the load function and only what it uses of the reader and its context
// a_buffer, a_context, a_elementCount, a_elementSizes, a_reader, a_totalSize, column, elementSize, row: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: the reader that supplies bytes to the load; only what the load uses is declared.
struct StreamReaderedfae0
{
    // The function stored in the read member: fills a_buffer and returns a count that the caller adds to bytesRead; guess: a_elementSizes holds one size per element.
    using ReadFunc = std::int32_t (*)(StreamReaderedfae0* a_reader, void* a_buffer, std::uint32_t a_totalSize, std::uint32_t* a_elementSizes, std::uint32_t a_elementCount);

    std::uint64_t unk00;      // 00
    std::int32_t bytesRead;   // 08
    ReadFunc read;            // 10
};

// guess: the load state that holds the reader; only the reader is declared.
struct LoadContextedfae0
{
    std::uint64_t unk00[0x53];  // 00
    StreamReaderedfae0* reader;  // 298
};

class Owneredfae0
{
public:
    // Reads the nine floats of the matrix one at a time, row by row, through the read function of the reader of the context.
    void LoadEntries(LoadContextedfae0& a_context);  // compared: 0xedfae0

    float entry[3][3];  // 00
};

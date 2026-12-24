// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x14c250 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// ChunkReader_17ab60, ReadByte, a_out: GUESS(low) STANDIN; the class is not identified
#pragma once

#include "ChunkReader_14c250.h"

class ChunkReader_17ab60 : public ChunkReaderData_14c250
{
public:
    void ReadByte(std::uint8_t& a_out);
};

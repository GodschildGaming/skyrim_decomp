// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c250 ChunkReader_14c250::ReadByte
// CI hash: 0x14c250 ?ReadByte@ChunkReader_14c250@@QEAAXAEAE@Z
// Adapted bodies: none.
#include "ChunkReader_14c250.h"

// Reads one byte and moves on; leaves a_out alone when the chunk is used up.
void ChunkReader_14c250::ReadByte(std::uint8_t& a_out)
{
    if (cursor + sizeof(a_out) <= data + size) {
        a_out = *cursor;
        cursor += sizeof(a_out);
    }
}

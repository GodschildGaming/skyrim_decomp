// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x14c250 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x3ed510 ChunkReader_3ed510::ReadByte
// CI hash: 0x3ed510 ?ReadByte@ChunkReader_3ed510@@QEAAXAEAE@Z
// Adapted bodies: the compared body, from its twin 0x14c250 (skyrim_shared/saveload/ChunkReader_14c250), same change.
#include "ChunkReader_3ed510.h"

// Reads one byte and moves on; leaves a_out alone when the chunk is used up.
void ChunkReader_3ed510::ReadByte(std::uint8_t& a_out)
{
    if (cursor + sizeof(a_out) <= data + size) {
        a_out = *cursor;
        cursor += sizeof(a_out);
    }
}

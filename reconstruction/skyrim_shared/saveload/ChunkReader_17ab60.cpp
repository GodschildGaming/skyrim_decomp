// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x14c250 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x17ab60 ChunkReader_17ab60::ReadByte
// CI hash: 0x17ab60 ?ReadByte@ChunkReader_17ab60@@QEAAXAEAE@Z
// Adapted bodies: the compared body, from its twin 0x14c250 (skyrim_shared/saveload/ChunkReader_14c250), same change.
#include "ChunkReader_17ab60.h"

// Reads one byte and moves on; leaves a_out alone when the chunk is used up.
void ChunkReader_17ab60::ReadByte(std::uint8_t& a_out)
{
    if (cursor + sizeof(a_out) <= data + size) {
        a_out = *cursor;
        cursor += sizeof(a_out);
    }
}

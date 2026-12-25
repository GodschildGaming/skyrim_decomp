// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LipSynchAnim_244430::Decompress.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x244430 LipSynchAnim_244430::Decompress
// CI hash: 0x244430 ?Decompress@LipSynchAnim_244430@@SA_NAEAUStreamView_244430@@PEADII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_6_o2.cpp:155
// Adapted bodies: LipSynchAnim_244430::Decompress.
#include "LipSynchAnim_244430.h"

#include <cstring>

// A zero byte is followed by a 16-bit count of zeros, so it uses three bytes of the input.
bool LipSynchAnim_244430::Decompress(StreamView_244430& a_stream, char* a_target, std::uint32_t a_bufferSize, std::uint32_t a_expandedSize)
{
    bool complete = true;
    while (a_bufferSize != 0) {
        char value = 0;
        if (!a_stream.traits.Read(&value, 1)) {
            complete = false;
            break;
        }
        if (value != 0) {
            *a_target++ = value;
            --a_bufferSize;
        } else {
            std::uint16_t zeros = 0;
            a_stream.traits.Read(&zeros, 2);
            std::memset(a_target, 0, zeros);
            a_target += zeros;
            a_bufferSize -= 3;
        }
    }
    return complete;
}

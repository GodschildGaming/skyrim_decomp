// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through hkStreamReader_bc69c0.h, community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_o2.cpp:289
// 0xcc05c0 hkIArchive::readArrayGeneric
// CI hash: 0xcc05c0 ?readArrayGeneric@hkIArchive@@QEAAXPEAXHH@Z
// Adapted bodies: readArrayGeneric follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: SwapBytes is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:456
#include "hkIArchive_cc05c0.h"

namespace
{
// Exchanges two bytes.
inline void SwapBytes(std::uint8_t& a_first, std::uint8_t& a_second)
{
    const std::uint8_t held = a_first;
    a_first = a_second;
    a_second = held;
}
}

// Reads an array of plain numbers and reverses the bytes of each one when the stream has the other byte order.
void hkIArchive::readArrayGeneric(void* a_array, int a_elementSize, int a_count)
{
    m_streamReader->read(a_array, a_elementSize * a_count);
    if (m_byteSwap)
    {
        switch (a_elementSize)
        {
        case 2:
        {
            std::uint8_t* bytes = static_cast<std::uint8_t*>(a_array);
            for (int i = 0; i < a_count; ++i, bytes += 2)
            {
                SwapBytes(bytes[0], bytes[1]);
            }
            break;
        }
        case 4:
        {
            std::uint8_t* bytes = static_cast<std::uint8_t*>(a_array);
            for (int i = 0; i < a_count; ++i, bytes += 4)
            {
                SwapBytes(bytes[0], bytes[3]);
                SwapBytes(bytes[1], bytes[2]);
            }
            break;
        }
        case 8:
        {
            std::uint8_t* bytes = static_cast<std::uint8_t*>(a_array);
            for (int i = 0; i < a_count; ++i, bytes += 8)
            {
                SwapBytes(bytes[0], bytes[7]);
                SwapBytes(bytes[1], bytes[6]);
                SwapBytes(bytes[2], bytes[5]);
                SwapBytes(bytes[3], bytes[4]);
            }
            break;
        }
        }
    }
}

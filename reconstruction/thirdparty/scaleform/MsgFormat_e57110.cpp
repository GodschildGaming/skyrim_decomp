// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// 0xe57110 MsgFormat::FormatNumber
// CI hash: 0xe57110 ?FormatNumber@MsgFormat@@QEAAXAEB_J@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MsgFormat_e57110.h"

// The formatters live in the memory pool of the message until it is done.
void MsgFormat::FormatNumber(const std::int64_t& a_value)
{
    while (NextFormatter())
    {
        Bind(new (MemPool) NumberFormattere57110(*this, a_value), true);
    }
    ++DataSize;
}

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through hkStreamReader_bc69c0.h, community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_o2.cpp:289
// hkIArchive, readArrayGeneric, m_streamReader, m_byteSwap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwapBytes, a_elementSize, unkNN: GUESS(low) STANDIN; NN is the offset
// a_array, a_count, a_first, a_second: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStreamReader_bc69c0.h"

// Reads numbers from a stream and turns them into the byte order of this machine.
class hkIArchive
{
public:
    virtual ~hkIArchive();  // 00

    void readArrayGeneric(void* a_array, int a_elementSize, int a_count);

    std::uint8_t    unk08[8];        // 08
    hkStreamReader* m_streamReader;  // 10
    bool            m_byteSwap;      // 18
};

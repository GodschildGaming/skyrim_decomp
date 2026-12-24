// Source exposure: mixed (pinned image listing; the 2013 map; Fallout 4 PDB member names; CommonLibSSE-NG through the twin).
// Code origin: adapted from a twin, 0xcea710; class, offsets and types follow the compared listing.
// Adapted bodies: the compared body, from its twin 0xcea710 (bscore/BSSmallBlockAllocator)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainManager_5172c0: STANDIN GUESS(low); a view of BGSTerrainManager with the members used here
// BGSTerrainManager_5172c0::QNodeIsFromBuffer, BGSTerrainNode: SYMBOLS(tesv-2013-map)
// BGSTerrainManager_5172c0::pChildNodeBufferStart, ::pChildNodeBufferCurr, ::pChildNodeBufferEnd: SYMBOLS(fo4-pdb)
// unk00, a_node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSTerrainNode;

// The merged BGSTerrainManager (BGSTerrainManager_517290.h) names the buffer position and end, but keeps the
// buffer start at 0xB0 as an unknown integer and does not declare this function.
class BGSTerrainManager_5172c0
{
public:
    bool QNodeIsFromBuffer(const BGSTerrainNode* a_node) const;  // compared: 0x5172c0

    std::uint8_t  unk00[0xB0];            // 00
    std::uint8_t* pChildNodeBufferStart;  // B0
    std::uint8_t* pChildNodeBufferCurr;   // B8
    std::uint8_t* pChildNodeBufferEnd;    // C0
};
static_assert(offsetof(BGSTerrainManager_5172c0, pChildNodeBufferStart) == 0xB0, "pChildNodeBufferStart offset");
static_assert(offsetof(BGSTerrainManager_5172c0, pChildNodeBufferEnd) == 0xC0, "pChildNodeBufferEnd offset");

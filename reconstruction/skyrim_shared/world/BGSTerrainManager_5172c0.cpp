// Source exposure: mixed (pinned image listing; the 2013 map; Fallout 4 PDB member names; CommonLibSSE-NG through the twin).
// Code origin: adapted from a twin, 0xcea710; class, offsets and types follow the compared listing.
// Adapted bodies: the compared body, from its twin 0xcea710 (bscore/BSSmallBlockAllocator)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5172c0 BGSTerrainManager_5172c0::QNodeIsFromBuffer
// CI hash: 0x5172c0 ?QNodeIsFromBuffer@BGSTerrainManager_5172c0@@QEBA_NPEBVBGSTerrainNode@@@Z
#include "BGSTerrainManager_5172c0.h"

// Reports whether the node lies inside the child node buffer.
bool BGSTerrainManager_5172c0::QNodeIsFromBuffer(const BGSTerrainNode* a_node) const
{
    const std::uint8_t* node = reinterpret_cast<const std::uint8_t*>(a_node);
    return node >= pChildNodeBufferStart && node < pChildNodeBufferEnd;
}

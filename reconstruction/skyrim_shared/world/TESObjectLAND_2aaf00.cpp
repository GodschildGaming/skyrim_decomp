// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:6
// 0x2aaf00 TESObjectLAND::GetTexturePercent
// CI hash: 0x2aaf00 ?GetTexturePercent@TESObjectLAND@@QEBAMEGG@Z
// Adapted bodies: GetTexturePercent follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectLAND_2aaf00.h"
// Zero for places outside the tables and for land that is not loaded. The last stored layer cannot be asked for.
float TESObjectLAND::GetTexturePercent(std::uint8_t a_block, std::uint16_t a_vertex, std::uint16_t a_layer) const
{
    float percent = 0.0f;
    if (a_block < kBlockCount && a_vertex < kVertexCount && a_layer < kReadableLayers && loadedData)
    {
        percent = loadedData->percents[a_block][a_vertex][a_layer] * (1.0f / 255.0f);
    }
    return percent;
}

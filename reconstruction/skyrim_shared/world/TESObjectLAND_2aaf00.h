// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:6
// TESObjectLAND, GetTexturePercent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadedLandData, percents, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBlockCount, kVertexCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kStoredLayers, kReadableLayers, unk0000, unk00, a_block, a_vertex, a_layer: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class TESObjectLAND
{
public:
    enum
    {
        kBlockCount = 4,          // the quarters of a cell
        kVertexCount = 17 * 17,   // the grid points of one quarter
        kStoredLayers = 6,
        kReadableLayers = 5
    };

    struct LoadedLandData
    {
        std::uint8_t unk0000[0x1230];                                     // 0000
        std::uint8_t percents[kBlockCount][kVertexCount][kStoredLayers];  // 1230
    };

    // How much a texture layer covers one grid point, from 0 to 1.
    float GetTexturePercent(std::uint8_t a_block, std::uint16_t a_vertex, std::uint16_t a_layer) const;

    std::uint8_t    unk00[0x40];  // 00
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "loaded land data offset");

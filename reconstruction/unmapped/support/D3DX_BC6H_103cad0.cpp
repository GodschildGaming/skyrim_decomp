// Source exposure: mixed (the pinned image listing; the public DirectXTex source; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited DirectXTex functions and changed after the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x103cad0 D3DX_BC6H::SwapIndices
// CI hash: 0x103cad0 ?SwapIndices@D3DX_BC6H@@CAXPEBUEncodeParams@1@QEAUINTEndPntPair@@QEA_K@Z
// Adapted bodies: D3DX_BC6H::SwapIndices follows DirectXTex/BC6HBC7.cpp of microsoft/DirectXTex@95231b6e (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:528
#include "D3DX_BC6H_103cad0.h"

#include <utility>

// Makes the index of each region's fix-up pixel fit without its high bit: where that bit is set, the endpoints of the
// region change places and all of its indices are mirrored.
void D3DX_BC6H::SwapIndices(const EncodeParams* a_ep, INTEndPntPair a_endPts[], std::size_t a_indices[])
{
    const std::size_t partitions = ms_aInfo[a_ep->uMode].uPartitions;
    const std::size_t numIndices = std::size_t(1) << ms_aInfo[a_ep->uMode].uIndexPrec;
    const std::size_t highIndexBit = numIndices >> 1;

    for (std::size_t region = 0; region <= partitions; ++region) {
        const std::size_t fixUp = g_aFixUp[partitions][a_ep->uShape][region];
        if (a_indices[fixUp] & highIndexBit) {
            std::swap(a_endPts[region].A, a_endPts[region].B);

            for (std::size_t pixel = 0; pixel < NUM_PIXELS_PER_BLOCK; ++pixel) {
                if (g_aPartitionTable[partitions][a_ep->uShape][pixel] == region) {
                    a_indices[pixel] = numIndices - 1 - a_indices[pixel];
                }
            }
        }
    }
}

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_f_o2.cpp:58
// 0xeface0 NiGeometryData::CreateColors
// CI hash: 0xeface0 ?CreateColors@NiGeometryData@@QEAAX_N@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiGeometryData_eface0.h"

// Makes the colour array when there is none and, on request, sets every vertex to the default colour.
void NiGeometryData::CreateColors(bool a_initialize)
{
    if (!color._ptr)
    {
        const std::uint32_t bytes = vertices * sizeof(NiColorA);
        NiColorA* colors = static_cast<NiColorA*>(MemoryManager::Instance().Allocate(bytes, alignof(NiColorA), true));
        if (colors && bytes)
        {
            std::memset(colors, 0, bytes);
        }
        color._ptr = colors;
    }

    if (a_initialize)
    {
        const TPtrAllocation<NiColorA> colors = color;
        for (std::uint16_t i = 0; i < vertices; ++i)
        {
            colors._ptr[i] = g_opaqueBlack20ceee0;
        }
    }
}

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141bf3380.cpp:1
// 0xf3e560 ConvertToBoxBV
// CI hash: 0xf3e560 ?ConvertToBoxBV@@YAPEAVNiBoundingVolume@@GPEBUNiPoint3@@@Z
// Adapted bodies: ConvertToBoxBV and the NiBox constructor (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FreeFunction_f3e560.h"

// Fits a box around the points and returns it in a new volume.
NiBoundingVolume* ConvertToBoxBV(std::uint16_t a_quantity, const NiPoint3* a_vertices)
{
    if (a_quantity == 0 || !a_vertices) {
        return nullptr;
    }

    NiBox box;
    box.CreateFromData(a_quantity, a_vertices);

    NiBoxBV* volume = new NiBoxBV;
    volume->SetBox(box);
    return volume;
}

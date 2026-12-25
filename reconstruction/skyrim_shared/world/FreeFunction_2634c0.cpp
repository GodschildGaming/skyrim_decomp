// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_4_f4.cpp:135
// 0x2634c0 LoadSpriteData2634c0
// CI hash: 0x2634c0 ?LoadSpriteData2634c0@@YA_NPEAVTESFile@@PEAVBGSLensFlareSpriteData@@@Z
// Adapted bodies: LoadSpriteData2634c0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_2634c0.h"

// The whole chunk is read into a scrap buffer first; the sprite then takes its values from there.
bool LoadSpriteData2634c0(TESFile* a_file, BGSLensFlareSpriteData* a_sprite)
{
    ChunkBuffer2634c0 chunk(*a_file);
    const bool        read = a_file->ReadData(chunk.buffer.data, chunk.buffer.size);
    if (read) {
        a_sprite->LoadFrom(chunk);
    }
    return read;
}

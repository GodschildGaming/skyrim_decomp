// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_8_f4.cpp:84
// 0x44cfe0 BGSPackageDataNameMap::Load
// CI hash: 0x44cfe0 ?Load@BGSPackageDataNameMap@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: BGSPackageDataNameMap::Load and NameMapData::NameMapData from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSPackageDataNameMap_44cfe0.h"

// Each item starts with its id; a name and a public flag may follow.
void BGSPackageDataNameMap::Load(TESFile* a_file)
{
    CHUNK_ID chunk = a_file->GetTESChunk();
    while (chunk == kChunk_UNAM) {
        NameMapData nameData;
        a_file->GetChunkData(&nameData.ucUID, sizeof(nameData.ucUID));
        a_file->NextChunk();
        if (a_file->GetTESChunk() == kChunk_BNAM) {
            char name[kMaxNameLength];
            a_file->GetChunkData(name, sizeof(name));
            a_file->NextChunk();
            nameData.strName = name;
        }
        if (a_file->GetTESChunk() == kChunk_PNAM) {
            std::uint32_t isPublic = 0;
            a_file->GetChunkDataEndian(isPublic);
            a_file->NextChunk();
            nameData.bPublic = isPublic == 1;
        }
        NameMap.Add<const NameMapData&>(nameData);
        chunk = a_file->GetTESChunk();
    }
}

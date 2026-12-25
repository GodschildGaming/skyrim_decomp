// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_8_f4.cpp:19
// BGSPackageDataNameMap, NameMapData, NameMap, strName, ucUID, bPublic, Load, TESFile, GetTESChunk, GetChunkData, NextChunk, CHUNK_ID, kChunk_UNAM, kChunk_BNAM, kChunk_PNAM, uiRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bigEndian: GUESS(low); the name of the accepted unit skyrim_shared/forms/TESFile_1d8e30.h
// GetChunkDataEndian, kNoUID, kMaxNameLength, a_file, a_data, a_buffer, unk000: GUESS(low) STANDIN
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSTArray, BSTArrayHeapAllocator: declared in bscore/BSFixedString.h and bscore/BSTArray_3aa130.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"

enum CHUNK_ID
{
    kChunk_UNAM = 0x4D414E55,
    kChunk_BNAM = 0x4D414E42,
    kChunk_PNAM = 0x4D414E50
};

// A plugin file that is being read.
class TESFile
{
public:
    CHUNK_ID GetTESChunk();                                   // callee at 0x1cdc10
    bool     GetChunkData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10
    bool     NextChunk();                                     // callee at 0x1cdc60

    // Reads one number and puts its bytes in the order of this machine.
    void GetChunkDataEndian(std::uint32_t& a_data)
    {
        GetChunkData(&a_data, sizeof(a_data));
        if (bigEndian) {
            // files from the consoles store the bytes in the other order
            a_data = _byteswap_ulong(a_data);
        }
    }

    std::uint8_t unk000[0x2E9];  // 000
    bool         bigEndian;      // 2E9
};
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "bigEndian offset");

constexpr std::uint8_t  kNoUID = 0xFF;
constexpr std::uint32_t kMaxNameLength = 260;

// The names of the data items of a package template.
class BGSPackageDataNameMap
{
public:
    // One name with its id.
    struct NameMapData
    {
        NameMapData() : ucUID(kNoUID), bPublic(true) {}

        BSFixedString strName;  // 00
        std::uint8_t  ucUID;    // 08
        bool          bPublic;  // 09
    };

    void Load(TESFile* a_file);

    std::uint32_t                                uiRefCount;  // 00
    BSTArray<NameMapData, BSTArrayHeapAllocator> NameMap;     // 08
};
static_assert(offsetof(BGSPackageDataNameMap, NameMap) == 0x08, "NameMap offset");
static_assert(sizeof(BGSPackageDataNameMap::NameMapData) == 0x10, "NameMapData size");

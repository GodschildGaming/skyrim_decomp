// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_4_f4.cpp:135
// BGSLensFlareSpriteData, BGSLensFlareSpriteData::LoadFrom, TESFile, TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// ChunkBuffer2634c0, ScrapBuffer2634c0, ScrapBuffer2634c0::Allocate, ScrapBuffer2634c0::Free, buffer, LoadSpriteData2634c0, data, size, current, version, formVersion, dataSize, unk000, unk29A, a_buffer, a_data, a_file, a_sprite: GUESS(low) STANDIN
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// The game's open plugin file, reduced to the chunk being read.
class TESFile
{
public:
    bool ReadData(void* a_data, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x298];  // 000
    std::uint16_t formVersion;    // 298
    std::uint8_t  unk29A[6];      // 29A
    std::uint32_t dataSize;       // 2A0
};
static_assert(offsetof(TESFile, formVersion) == 0x298, "TESFile version offset");
static_assert(offsetof(TESFile, dataSize) == 0x2A0, "TESFile chunk size offset");

// A temporary block of memory of a given size.
class ScrapBuffer2634c0
{
public:
    explicit ScrapBuffer2634c0(std::uint32_t a_size) : size(a_size) { Allocate(); }
    ~ScrapBuffer2634c0() { Free(); }

    void Allocate();  // callee at 0xec1910
    void Free();      // callee at 0xec1970

    void*         data;  // 00
    std::uint32_t size;  // 08
};

// A temporary copy of one chunk, with a read position and the version the chunk was written in.
class ChunkBuffer2634c0
{
public:
    explicit ChunkBuffer2634c0(const TESFile& a_file) :
        buffer(a_file.dataSize), current(buffer.data), version(a_file.formVersion)
    {}

    ScrapBuffer2634c0 buffer;   // 00
    void*             current;  // 10
    std::uint16_t     version;  // 18
};
static_assert(sizeof(ChunkBuffer2634c0) == 0x20, "ChunkBuffer2634c0 size");

// The part of a lens flare sprite that is stored in plugins.
class BGSLensFlareSpriteData
{
public:
    // noexcept: the target's exception data changes its state only at the next call, not right behind this one as
    // it does after a call that may throw; the callee only copies values out of the buffer.
    void LoadFrom(ChunkBuffer2634c0& a_buffer) noexcept;  // callee at 0x263100
};

// Reads the current chunk of a file into a sprite's data; false when the file cannot be read.
bool LoadSpriteData2634c0(TESFile* a_file, BGSLensFlareSpriteData* a_sprite);

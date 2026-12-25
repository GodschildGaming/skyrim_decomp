// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_a_f4.cpp:29
// BGSTerrainUtils, ReadSettingsFile, BGSTerrainSettings, bHasLOD, sMinX, sMinY, uiDimension, uiMinLevelWithData, uiMaxLevelWithData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSsprintf, BSIStream, traits, valid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIOStreamTraits, BSIOStreamTraits::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// g_text18e3548, spStream, unk11, unk18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The format of the settings file's path; it takes the name of the world.
extern const char g_text18e3548[];  // data at 0x18e3548

// noexcept: the target's exception data has no entry at this call, the first one belongs to the next call; the function only formats through the C library.
int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

// The reading side of a file stream.
class BSIOStreamTraits
{
public:
    std::uint64_t Read(void* a_buffer, std::uint32_t a_size);  // callee at 0xfe45a0

    void* spStream;  // 00
};

// A file opened for reading.
class BSIStream
{
public:
    BSIStream(const char* a_path, void* a_parent);  // callee at 0xfe46b0
    virtual ~BSIStream();                           // callee at 0xfe48a0

    BSIOStreamTraits traits;    // 08
    bool             valid;     // 10
    std::uint8_t     unk11[7];  // 11
    std::uint64_t    unk18;     // 18
};
static_assert(offsetof(BSIStream, valid) == 0x10, "valid offset");
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

// The distant terrain settings of a world.
struct BGSTerrainSettings
{
    BGSTerrainSettings() :
        bHasLOD(false), sMinX(0), sMinY(0), uiDimension(0), uiMinLevelWithData(0), uiMaxLevelWithData(0)
    {}

    bool          bHasLOD;             // 00
    std::int16_t  sMinX;               // 02
    std::int16_t  sMinY;               // 04
    std::uint32_t uiDimension;         // 08
    std::uint32_t uiMinLevelWithData;  // 0C
    std::uint32_t uiMaxLevelWithData;  // 10
};
static_assert(sizeof(BGSTerrainSettings) == 0x14, "BGSTerrainSettings size");

class BGSTerrainUtils
{
public:
    static BGSTerrainSettings ReadSettingsFile(const char* a_worldName);
};

// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile: EXE_RTTI STANDIN; only what the function reads
// TESFile::GetCurrentSubRecordType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1cdd10, unk000, formVersion, StageData3e1640, OldStageData3e1640, index, flags, unk03, ReadStageData_3e21a0, Function3e1640, kIndexChunk, kLastShortFormat: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The first data of a stage.
struct StageData3e1640
{
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
    std::uint8_t  unk03;  // 03
};
static_assert(sizeof(StageData3e1640) == 0x4, "StageData3e1640 size");

// The same data as older files store it.
struct OldStageData3e1640
{
    std::uint8_t index;  // 00
    std::uint8_t flags;  // 01
};
static_assert(sizeof(OldStageData3e1640) == 0x2, "OldStageData3e1640 size");

// TESFile; the merged header TESFile.h declares it without the reading function that is called here.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                  // callee at 0x1cdc10
    bool Function1cdd10(void* a_data, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x298];  // 000
    std::uint16_t formVersion;    // 298
};
static_assert(offsetof(TESFile, formVersion) == 0x298, "TESFile::formVersion offset");

constexpr std::uint32_t kIndexChunk = 0x58444E49;  // the letters INDX
constexpr std::uint16_t kLastShortFormat = 0x17;  // up to this form version the index has one byte

bool ReadStageData_3e21a0(TESFile* a_file, StageData3e1640* a_data);  // callee at 0x3e21a0

void Function3e1640(StageData3e1640* a_data, TESFile* a_file);  // compared: 0x3e1640

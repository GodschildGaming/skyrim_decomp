// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing, shaped like the merged unit 0x25e6f0 (TESFile_25e6f0); the byte swap repeats the merged unit 0x3cc580 (Obj3cc580).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:12940 (adapted: the byte swap of Obj3cc580::Function3cc580, as in the merged unit 0x3cc580; CC0-1.0)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESFile::ReadData, actualChunkSize, isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function3ca720, a_record, unk000, unk2A4: GUESS(low)
// Obj3cc580, Obj3cc580::Function3cc580, word00, fields: GUESS(low); from unmapped/support/Obj3cc580.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Obj3cc580.h"

class TESFile
{
public:
    bool ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    bool Function3ca720(Obj3cc580* a_record);  // compared: 0x3ca720

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(sizeof(Obj3cc580) == 0x1C, "the size the compared code reads");
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

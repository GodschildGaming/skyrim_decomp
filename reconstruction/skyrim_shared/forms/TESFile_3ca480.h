// Source exposure: mixed (community declarations; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing, following the unit TESFile_3ca720 (pull request 4082 at 94f73a4b0a, same contributor, MIT) and the merged byte swap of Obj3cc580 (0x3cc580).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:12940 (adapted: the byte swap of a record, as in the merged unit 0x3cc580; CC0-1.0)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, actualChunkSize, isBigEndian, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Record3ca480: STANDIN GUESS(low); which record this is has not been identified
// SwapStored: GUESS(low); the overload for a record repeats the merged unit 0x3cc580, the scalar ones are one-line wrappers
// TESFile::Function3ca480, TESFile::ReadStored, word00, fields, unk000, unk2A4, a_stored, a_record, read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Reverses the bytes of a stored word.
inline void SwapStored(std::uint32_t& a_stored)
{
    // byte order swap: the file may be big endian
    a_stored = _byteswap_ulong(a_stored);
}

// Reverses the bytes of a stored half word.
inline void SwapStored(std::uint16_t& a_stored)
{
    // byte order swap: the file may be big endian
    a_stored = _byteswap_ushort(a_stored);
}

// Reverses the bytes of a stored float by treating it as a word.
inline void SwapStored(float& a_stored)
{
    SwapStored(reinterpret_cast<std::uint32_t&>(a_stored));
}

// One 0x18 byte record of a file: a word followed by ten half words.
struct Record3ca480
{
    std::uint32_t word00;      // 00
    std::uint16_t fields[10];  // 04
};
static_assert(offsetof(Record3ca480, fields) == 0x4, "Record3ca480::fields offset");
static_assert(sizeof(Record3ca480) == 0x18, "Record3ca480 size");

// Reverses the bytes of every field of a record.
inline void SwapStored(Record3ca480& a_stored)
{
    SwapStored(a_stored.word00);
    for (int i = 0; i < 10; ++i) {
        SwapStored(a_stored.fields[i]);
    }
}

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                       // callee at 0x1cdc10
    bool          SeekNextSubrecord();                             // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);     // callee at 0x1cdd10

    bool Function3ca480(Record3ca480* a_record);  // compared: 0x3ca480

    // Reads one value from the current chunk and swaps it when the file is big endian; returns whether the read worked.
    // A chunk shorter than the value leaves part of the old contents, so those are put in file order first.
    template <class T>
    bool ReadStored(T& a_stored)
    {
        if (isBigEndian && actualChunkSize < sizeof(T)) {
            SwapStored(a_stored);
        }
        const bool read = ReadData(&a_stored, sizeof(T));
        if (isBigEndian) {
            SwapStored(a_stored);
        }
        return read;
    }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

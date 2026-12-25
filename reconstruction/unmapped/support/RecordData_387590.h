// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RecordData_387590, Load387590, a_file, kDataTag, first, second, third: GUESS(low) STANDIN
// TESFile, TESFile::GetTESChunkID, TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk000, bigEndian, a_data, a_length, the result of GetTESChunkID: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetTESChunkID();                                 // callee at 0x1cdc10
    bool          ReadData(void* a_data, std::uint32_t a_length);  // callee at 0x1cdd10

    std::uint8_t unk000[0x2E9];  // 000
    bool         bigEndian;      // 2E9
};
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "bigEndian offset");

// A block of a form that is read from a file in one piece.
struct RecordData_387590
{
    // The four letters S L S D.
    static constexpr std::uint32_t kDataTag = 0x44534C53;

    void Load387590(TESFile* a_file);

    std::uint32_t first;   // 00
    std::uint64_t second;  // 08
    std::uint64_t third;   // 10
};
static_assert(sizeof(RecordData_387590) == 0x18, "RecordData_387590 size");

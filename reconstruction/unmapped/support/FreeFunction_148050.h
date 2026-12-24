// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj49eca0.cpp (0x49eca0) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Function148050, Record148050, a_record, unk00, unk04, unk08: GUESS(low) STANDIN; the record type is not identified
#pragma once

#include <cstdint>

// Three 32-bit fields of unknown meaning.
struct Record148050
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Record148050) == 0xC, "Record148050 size");

void Function148050(Record148050* a_record);  // compared: 0x148050

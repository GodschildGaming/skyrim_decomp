// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione69920, DataBlocke69920, unk00, unk10, unk14, unk18, unk1C, data, dataSize, unk2C, entries, entryCount, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DataBlocke69920
{
    std::uint8_t unk00[0x10];    // 00
    std::uint32_t unk10;         // 10
    std::uint32_t unk14;         // 14
    std::uint32_t unk18;         // 18
    std::uint32_t unk1C;         // 1C
    const void* data;            // 20
    std::uint32_t dataSize;      // 28
    std::uint32_t unk2C;         // 2C
    const std::uint32_t* entries;  // 30
    std::size_t entryCount;      // 38
};

bool Functione69920(const DataBlocke69920* a_lhs, const DataBlocke69920* a_rhs);  // compared: 0xe69920

// Source exposure: mixed (the pinned image listing; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IndexTable_14ab900, WriteIndex, unk00, IndexSize, indexSize, kShort, kLong, a_index, a_storage, written: GUESS(low) STANDIN
// BSStorage, BSStorage::ErrorCode: SYMBOLS(tesv-2013-map); that the callees belong to it is a guess
// BSStorage::Write9bb300, BSStorage::Write9b0ce0, a_value, kSuccess: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The stream of a saved game, with the two members used here.
class BSStorage
{
public:
    enum class ErrorCode : int
    {
        kSuccess
    };

    ErrorCode Write9bb300(std::uint16_t a_value);  // callee at 0x9bb300
    ErrorCode Write9b0ce0(std::uint32_t a_value);  // callee at 0x9b0ce0
};

// A table whose entries are saved by their index.
class IndexTable_14ab900
{
public:
    // How many bytes an index takes: two or four.
    enum IndexSize : std::uint32_t
    {
        kShort,
        kLong
    };

    bool WriteIndex(std::uint32_t a_index, BSStorage& a_storage) const;

    std::uint8_t unk00[0x10];  // 00
    IndexSize    indexSize;    // 10
};
static_assert(offsetof(IndexTable_14ab900, indexSize) == 0x10, "IndexTable_14ab900::indexSize offset");

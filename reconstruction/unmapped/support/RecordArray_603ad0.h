// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RecordArray_603ad0::RemoveRange, RecordArray_603ad0, RecordArray_603ad0::DestroyItems, RecordTail_603ad0, RecordTail_603ad0::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kRecordBytes, items, capacity, tail, size, a_index, a_items, a_target, a_source, a_count, a_bytes: GUESS(low); an array of records that need destruction
#pragma once

#include <cstdint>


// The size at the end of an array.
struct RecordTail_603ad0
{
    void MoveItems(void* a_items, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_bytes);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// The array; the fields of a record are not known.
struct RecordArray_603ad0
{
    static constexpr std::uint32_t kRecordBytes = 0x70;

    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);
    void DestroyItems(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x6039d0

    void*             items;     // 00
    std::uint64_t     capacity;  // 08
    RecordTail_603ad0 tail;      // 10
};

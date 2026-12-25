// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RecordTable_643db0, Record_643db0, a_count, records, capacity, unk0C, count, key, flag, unk08, unk10, limit: GUESS(low) STANDIN
// g_table3230268, g_table3230250: GUESS(low) STANDIN; named after their addresses
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_643db0
{
    std::int32_t  key;    // 00
    bool          flag;   // 04
    std::int32_t  unk08;  // 08
    std::uint64_t unk10;  // 10
    float         limit;  // 18
};
static_assert(sizeof(Record_643db0) == 0x20, "Record_643db0 size");

// A growing array of records on the heap that starts with a fixed number of unused ones.
class RecordTable_643db0
{
public:
    explicit RecordTable_643db0(std::uint32_t a_count);  // callee at 0x643db0
    ~RecordTable_643db0();

    Record_643db0* records;   // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
};
static_assert(offsetof(RecordTable_643db0, capacity) == 0x08, "capacity offset");

extern RecordTable_643db0 g_table3230268;  // data at 0x3230268
extern RecordTable_643db0 g_table3230250;  // data at 0x3230250

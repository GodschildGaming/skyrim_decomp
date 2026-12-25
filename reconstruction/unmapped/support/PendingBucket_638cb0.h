// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PendingBucket_638cb0::Flush, PendingBucket_638cb0, PendingEntry_638cb0, FlushEntry_638cb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// first, second, pending, unk00, unk08, count, flushed, total, unk18, unk20, entries, a_buckets, a_bucket, a_first, a_second: GUESS(low); a table whose buckets hold entries that wait to be flushed
#pragma once

#include <cstddef>
#include <cstdint>


// An entry; pending is set while it waits to be flushed.
struct PendingEntry_638cb0
{
    void* first;    // 00
    void* second;   // 08
    void* pending;  // 10
};

// A bucket of entries with its counters.
struct PendingBucket_638cb0
{
    // Flushes every pending entry of one bucket of a table and brings its counters up to date.
    static void Flush(PendingBucket_638cb0* a_buckets, std::int32_t a_bucket);

    std::uint64_t        unk00;    // 00
    std::uint32_t        unk08;    // 08
    std::uint32_t        count;    // 0C
    std::uint32_t        flushed;  // 10
    std::uint32_t        total;    // 14
    std::uint64_t        unk18;    // 18
    std::uint64_t        unk20;    // 20
    PendingEntry_638cb0* entries;  // 28
};
static_assert(sizeof(PendingBucket_638cb0) == 0x30, "PendingBucket_638cb0 size");

void FlushEntry_638cb0(std::int32_t* a_bucket, void* a_first, void* a_second);  // callee at 0x638fe0

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EntryTable_1346a70, EntryArray1348ec0, ReleaseEntries1347c00, Resize1348ec0, unk00, unk10, unk30, unk50, unk70, count, entries, a_count: GUESS(low) STANDIN; what the entries are is not known
// Buffer1281e30, Buffer13463c0: GUESS(low); declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer1281e30.h"
#include "Buffer13463c0.h"

// An array of entries with two more buffers.
class EntryArray1348ec0
{
public:
    // Destroys the entries that are left.
    ~EntryArray1348ec0() { Resize1348ec0(0); }

    void Resize1348ec0(std::size_t a_count);  // callee at 0x1348ec0

    std::uint64_t  unk00[2];  // 00
    Buffer1281e30  unk10;     // 10
    std::uint64_t  unk30[4];  // 30
    Buffer13463c0  unk50;     // 50
    std::uint64_t  unk70[3];  // 70
    std::size_t    count;     // 88
    void*          entries;   // 90
};
static_assert(offsetof(EntryArray1348ec0, count) == 0x88, "EntryArray1348ec0::count offset");

// Such an array that lets its entries finish before it destroys them.
class EntryTable_1346a70 : public EntryArray1348ec0
{
public:
    ~EntryTable_1346a70();

    void ReleaseEntries1347c00();  // callee at 0x1347c00
};

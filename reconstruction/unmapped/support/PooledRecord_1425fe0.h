// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledRecord_1425fe0, RecordBase_1425fe0, RecordPart_1425fe0, RecordEntries_1425fe0, Destroy, a_record, unk00, unk08, unk10, unk18, entries, first, last, end, unk038, part, held: GUESS(low); a record that is destroyed and its memory given back
// HeldObject_133a5f0, Allocator3356368, g_allocator3356368: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "Allocator3356368.h"
#include "RequestPost_133a5f0.h"

// Partial view of RecordBase_1425fe0: the first 0x20 bytes; its destructor is at 0x13e3640.
class RecordBase_1425fe0
{
public:
    ~RecordBase_1425fe0();

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A list that gives its memory back when destroyed.
struct RecordEntries_1425fe0
{
    ~RecordEntries_1425fe0()
    {
        if (first) {
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

// Partial view of RecordPart_1425fe0: a member with a destructor at 0x1343410.
class RecordPart_1425fe0
{
public:
    ~RecordPart_1425fe0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// Partial view of PooledRecord_1425fe0: the members that are destroyed.
template <int Use>
class PooledRecord_1425fe0 : public RecordBase_1425fe0
{
public:
    static void Destroy(PooledRecord_1425fe0* a_record);

    RecordEntries_1425fe0 entries;                   // 0020
    std::uint8_t          unk038[0x17D8 - 0x38];     // 0038
    RecordPart_1425fe0    part;                      // 17D8
    HeldObject_133a5f0    held;                      // 1800
};

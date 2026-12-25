// Source exposure: mixed (the pinned image listing; the merged header Obj134ddb0_134ddb0.h, which states its own sources).
// Code origin: from the pinned image listing; the append follows the merged unmapped/support/FreeFunction_139f1c0 (0x139f1c0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RecordArray144abd0::Append from reconstruction/unmapped/support/FreeFunction_139f1c0.cpp
// RecordArray144abd0, Append, GrowAndInsert, first, last, limit: GUESS(low) STANDIN; the three pointers of a vector
// a_position, slot: GUESS(low)
// Record144abd0, unk000, flag018, unk020, text028, unk110, unk118, unk120, unk138, unk140, unk148, unk158, unk160, unk240, unk258, unk260: GUESS(low) STANDIN; the record's meaning is unknown
// OptionalValue144abd0, storage, hasValue: GUESS(low) STANDIN
// InlineText134ddb0, heap, length, inlineText: GUESS(low) STANDIN; declared in the included header Obj134ddb0_134ddb0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj134ddb0_134ddb0.h"

// Room for a value that may be missing.
template <class T>
struct OptionalValue144abd0
{
    alignas(T) std::uint8_t storage[sizeof(T)];  // 00
    bool hasValue = false;
};

// One record of 0x380 bytes. Which members are optional is taken from its move constructor at 0x13fb6b0.
struct Record144abd0
{
    std::uint64_t unk000[3];                             // 000
    bool flag018;                                        // 018
    std::uint64_t unk020;                                // 020
    InlineText134ddb0<0xC7> text028;                     // 028
    std::uint64_t unk110 = 0;                            // 110
    std::uint64_t unk118 = 0;                            // 118
    std::vector<std::uint8_t> unk120;                    // 120, the type of the elements is not known
    std::uint64_t unk138 = 0;                            // 138
    std::uint32_t unk140 = 0;                            // 140
    OptionalValue144abd0<std::uint64_t> unk148;          // 148
    OptionalValue144abd0<std::uint32_t> unk158;          // 158
    OptionalValue144abd0<std::uint64_t[0x1B]> unk160;    // 160
    std::vector<std::uint8_t> unk240;                    // 240, elements of 0x60 bytes once there are more than three
    std::size_t unk258 = 0;                              // 258, the number of elements
    alignas(void*) std::uint8_t unk260[3 * 0x60];        // 260, room for three elements in place
};
static_assert(offsetof(Record144abd0, text028) == 0x028, "Record144abd0::text028 offset");
static_assert(offsetof(Record144abd0, unk110) == 0x110, "Record144abd0::unk110 offset");
static_assert(offsetof(Record144abd0, unk120) == 0x120, "Record144abd0::unk120 offset");
static_assert(offsetof(Record144abd0, unk140) == 0x140, "Record144abd0::unk140 offset");
static_assert(offsetof(Record144abd0, unk148) == 0x148, "Record144abd0::unk148 offset");
static_assert(offsetof(Record144abd0, unk158) == 0x158, "Record144abd0::unk158 offset");
static_assert(offsetof(Record144abd0, unk160) == 0x160, "Record144abd0::unk160 offset");
static_assert(offsetof(Record144abd0, unk240) == 0x240, "Record144abd0::unk240 offset");
static_assert(offsetof(Record144abd0, unk260) == 0x260, "Record144abd0::unk260 offset");
static_assert(sizeof(Record144abd0) == 0x380, "Record144abd0 size");

// A vector of records.
class RecordArray144abd0
{
public:
    // Adds an empty record at the end.
    void Append();  // compared: 0x144abd0

    // Moves the records to a larger block and constructs an empty one at the position.
    Record144abd0* GrowAndInsert(Record144abd0* a_position);  // callee at 0x144a3c0, declared only

    Record144abd0* first;  // 00
    Record144abd0* last;   // 08
    Record144abd0* limit;  // 10
};
static_assert(offsetof(RecordArray144abd0, limit) == 0x10, "RecordArray144abd0::limit offset");

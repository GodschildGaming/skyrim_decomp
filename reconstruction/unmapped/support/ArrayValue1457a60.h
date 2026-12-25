// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the two value classes follow ValueBase1409e20 and TextValue1409520 of unmapped/support/TextValue1409520.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), with a vector in place of the text; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of ArrayValue1457a60, from TextValue1409520 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ValueBase1409e20, ArrayValue1457a60: GUESS(low) STANDIN; the image has no type information for these classes
// Slot01, Slot02: GUESS(low); virtual slots whose names are unknown
// MoveToHeap, Function1457a60, kind, bytes, T, N, a_other, ByteArrayValue1457a60: GUESS(low)
// MovableVector1390360, bnet::UniquePtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "MovableVector1390360.h"
#include "UniquePtr.h"

// guess: a value of some kind. Only the first four slots of its table are declared. The merged DeletingLeaf1409e20 is its deleting destructor.
class ValueBase1409e20
{
public:
    virtual ~ValueBase1409e20();                                 // 00, at 0x1409e20
    virtual void Slot01() = 0;                                   // 01
    virtual void Slot02() = 0;                                   // 02
    virtual bnet::UniquePtr<ValueBase1409e20> MoveToHeap() = 0;  // 03

    std::uint32_t kind;  // 08
};
static_assert(offsetof(ValueBase1409e20, kind) == 0x08, "ValueBase1409e20::kind offset");
static_assert(sizeof(ValueBase1409e20) == 0x10, "ValueBase1409e20 size");

// A value that holds up to N elements in place, or more in a heap block. guess: a class template, like the vector it holds.
template <class T, std::size_t N>
class ArrayValue1457a60 : public ValueBase1409e20
{
public:
    // Copies the kind and takes over the elements.
    // noexcept: the exception data of 0x14584a0 marks it as a function that cannot throw.
    ArrayValue1457a60(ArrayValue1457a60&& a_other) noexcept :  // compared: 0x14584a0
        ValueBase1409e20(a_other),
        bytes(std::move(a_other.bytes))
    {
    }

    ~ArrayValue1457a60() override;                            // 00, at 0x1458cc0
    void Slot01() override;                                   // 01, at 0x1459040
    void Slot02() override;                                   // 02, at 0x1459070
    bnet::UniquePtr<ValueBase1409e20> MoveToHeap() override;  // 03, compared: 0x14595e0

    ArrayValue1457a60* Function1457a60();  // compared: 0x1457a60

    MovableVector1390360<T, N> bytes;  // 10
};

// The value with room for 0x80 bytes. Its table is at 0x1b1a888.
using ByteArrayValue1457a60 = ArrayValue1457a60<std::uint8_t, 0x80>;
static_assert(offsetof(ByteArrayValue1457a60, bytes) == 0x10, "ByteArrayValue1457a60::bytes offset");
static_assert(sizeof(ByteArrayValue1457a60) == 0xB0, "ByteArrayValue1457a60 size");

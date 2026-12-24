// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorStorage12f4390, Element12f4390, Range, Buy, First, Last, End, LengthError, Get, data, first, last, end, a_capacity, a_byteCount: GUESS(low) STANDIN; storage of a standard vector with 0x38-byte elements
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low); named by offset, purposes unknown
// myFirst, myLast, myEnd: GUESS(low); after the three pointers of the standard vector
#pragma once

#include <cstddef>
#include <cstdint>

// An element of 0x38 bytes; only its size shows.
struct Element12f4390
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Element12f4390) == 0x38, "element size");

// The storage of a vector of those elements.
class VectorStorage12f4390
{
public:
    // The vector's three pointers.
    struct Range
    {
        Element12f4390* first;  // 00
        Element12f4390* last;   // 08
        Element12f4390* end;    // 10
    };

    // Gives an empty vector storage for a_capacity elements; false when none is asked for.
    bool Buy(std::size_t a_capacity);

    // Not reconstructed here: reports a request for more elements than fit.
    [[noreturn]] static void LengthError();

    // Not reconstructed here: gets a_byteCount bytes.
    static void* Get(std::size_t a_byteCount);

    // The start of the storage.
    Element12f4390*& First() { return data.first; }

    // The end of the elements.
    Element12f4390*& Last() { return data.last; }

    // The end of the storage.
    Element12f4390*& End() { return data.end; }

    Range data;  // 00
};

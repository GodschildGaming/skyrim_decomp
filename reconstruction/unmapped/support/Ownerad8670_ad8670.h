// Source exposure: mixed (the pinned image listing; bshavok/hkHeapArray_b96a60.h draws on CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerad8670, Ownerad8670::Fillad8670, Blockad8670, Blockad8670::unk00, Blockad8670::entryCount, Blockad8670::unk08, Blockad8670::recordIndex, Blockad8670::tableOffset, Entryad8670, Entryad8670::bitWords, BitFieldad8670, BitFieldad8670::words, BitFieldad8670::numBits, Calleead8530, Ownerad8670::unk00, kBitsPerWord, kBitsPerWordShift, kFlagNotOwned: GUESS(low) STANDIN; only what the code uses is declared
// hkHeapArray, hkArray, _data, _size, _capacityAndFlags, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
// a_arg2, a_arg3, a_bits, a_index, a_table, bits, block, index, bitCount, table: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// guess: a header block with a small count at its start and, near its tail, a record index and the offset of a table of records.
struct Blockad8670
{
    std::uint32_t unk00;        // 00 untouched
    std::int32_t  entryCount;   // 04
    std::uint16_t unk08[21];    // 08 untouched gap
    std::int16_t  recordIndex;  // 32
    std::int16_t  tableOffset;  // 34
};

// guess: one record of the table; its address is where the bit field's words start.
struct Entryad8670
{
    std::uint32_t bitWords[12];  // 00
};

// guess: a bit field over the words of a record: the word array and the number of bits.
struct BitFieldad8670
{
    hkHeapArray<std::uint32_t> words;    // 00
    std::int32_t               numBits;  // 10
};

// Not reconstructed here; guess: fills the bit field for the record at the given index of the table.
void Calleead8530(Entryad8670* a_table, int a_index, void* a_arg2, BitFieldad8670* a_bits, void* a_arg3);

constexpr std::int32_t kBitsPerWord = 32;
constexpr std::int32_t kBitsPerWordShift = 5;
constexpr std::uint32_t kFlagNotOwned = 0x80000000;

// A partial view of the class that owns the function.
class Ownerad8670
{
public:
    // guess: builds a bit field over the record the block selects (the first record when the block holds two
    // entries or fewer), passes it to the callee together with both arguments, then clears it; the words start out marked
    // as not owned, so they are freed only if the callee gave the bit field storage of its own.
    void Fillad8670(void* a_arg2, void* a_arg3);

    Blockad8670* unk00;  // 00
};

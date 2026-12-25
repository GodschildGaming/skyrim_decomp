// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RecordCopy_11ed090::Copy, RecordCopy_11ed090, Record_11ed090, Triple_11ed090: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a, b, c, words, firstData, secondData, firstCount, secondCount, a_source, a_dest, bytes, first, second: GUESS(low); copies a record together with its two small arrays
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSTDerivedCreator_MovementMessageJump_MovementMessage__121b160.h"
#include "unmapped/support/FreeFunction_10c240.h"

// Three bytes, taken from the game's own heap.
struct Triple_11ed090
{
    static void* operator new[](std::size_t a_size)
    {
        if (g_memoryMgrState121b160 != 2U) {
            g_memoryMgr121b160.EnsureInit(&g_memoryMgrState121b160);
        }
        return g_memoryMgr121b160.GetBlock(a_size, 0U, false);
    }

    std::uint8_t a;  // 00
    std::uint8_t b;  // 01
    std::uint8_t c;  // 02
};

// Six words and two small arrays.
struct Record_11ed090
{
    std::uint32_t   word0;        // 00
    std::uint32_t   word1;        // 04
    std::uint32_t   word2;        // 08
    std::uint32_t   word3;        // 0C
    std::uint32_t   word4;        // 10
    std::uint32_t   word5;        // 14
    Triple_11ed090* firstData;    // 18
    Triple_11ed090* secondData;   // 20
    std::uint8_t    firstCount;   // 28
    std::uint8_t    secondCount;  // 29
};

// No data members: partial view of RecordCopy_11ed090.
struct RecordCopy_11ed090
{
    static void Copy(const Record_11ed090* a_source, Record_11ed090* a_dest);
};

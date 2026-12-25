// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b60000_c_f4_mbstarrayheap-bstarray.cpp:20
// pString, sLen, sMaxLen: GUESS(medium); the cited sibling uses these names in its string of the same shape
// StringPair110390, HeapString110390, Free, first, second, unk10, a_text: GUESS(low) STANDIN; only the two strings are known
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

// A text on the engine heap; the owner frees it.
struct HeapString110390
{
    // noexcept: the exception data has a state that ends the program when a call in here throws
    static void Free(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};

struct StringPair110390
{
    ~StringPair110390();

    HeapString110390 first;   // 00
    std::uint64_t    unk10;   // 10
    HeapString110390 second;  // 18
};
static_assert(offsetof(StringPair110390, second) == 0x18, "second offset");
static_assert(sizeof(StringPair110390) == 0x28, "the callers step by this size");

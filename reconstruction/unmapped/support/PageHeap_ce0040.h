// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageHeap_ce0040::Remove, PageHeap_ce0040, FreeSpan_ce0040: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// sizeAndFlags, unk08, prev, next, root, left, right, parentAndColor, unk00, smallBins, largeRoot, unk40, freeCount, smallCount, Parent, SetParent, UnlinkTree, a_span, size, bin, other, head, parent, lower, upper: GUESS(low); takes a free span out of the list or tree that holds it
#pragma once

#include <cstdint>

// A free span: a list node, and a tree node when it is large.
struct FreeSpan_ce0040
{
    FreeSpan_ce0040* Parent() const { return reinterpret_cast<FreeSpan_ce0040*>(parentAndColor & ~1ULL); }
    void SetParent(FreeSpan_ce0040* a_span) { parentAndColor = (parentAndColor & 1ULL) | reinterpret_cast<std::uint64_t>(a_span); }

    std::uint64_t     sizeAndFlags;    // 00
    std::uint64_t     unk08;           // 08
    FreeSpan_ce0040*  prev;            // 10
    FreeSpan_ce0040*  next;            // 18
    FreeSpan_ce0040** root;            // 20
    FreeSpan_ce0040*  left;            // 28
    FreeSpan_ce0040*  right;           // 30
    std::uint64_t     parentAndColor;  // 38
};

void UnlinkTree_ce04e0(FreeSpan_ce0040* a_span);  // callee at 0xce04e0

// Partial view of PageHeap_ce0040: the free lists and their counts.
struct PageHeap_ce0040
{
    void Remove(FreeSpan_ce0040* a_span);

    std::uint64_t    unk00;         // 00
    FreeSpan_ce0040* smallBins[6];  // 08
    FreeSpan_ce0040* largeRoot;     // 38
    std::uint32_t    unk40[15];     // 40
    std::uint32_t    freeCount;     // 7C
    std::uint32_t    smallCount;    // 80
};

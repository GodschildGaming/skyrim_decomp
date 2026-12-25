// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageHeap_ce0040::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce0040 PageHeap_ce0040::Remove
// CI hash: 0xce0040 ?Remove@PageHeap_ce0040@@QEAAXPEAUFreeSpan_ce0040@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_4_o2.cpp:360
// Adapted bodies: PageHeap_ce0040::Remove.
#include "PageHeap_ce0040.h"

// In a tree, a span with the same size takes over the node it leaves.
void PageHeap_ce0040::Remove(FreeSpan_ce0040* a_span)
{
    const std::uint64_t size = a_span->sizeAndFlags;
    const std::uint32_t bin = static_cast<std::uint32_t>((size + 7) >> 3) - 1;
    if (bin < 6) {
        FreeSpan_ce0040* const other = a_span->next;
        if (other == a_span) {
            smallBins[bin] = nullptr;
        } else {
            if (smallBins[bin] == a_span) {
                smallBins[bin] = other;
            }
            other->prev = a_span->prev;
            a_span->prev->next = other;
        }
        --smallCount;
        --freeCount;
        return;
    }
    if (size & 0x4000000000000000ULL) {
        FreeSpan_ce0040* const other = a_span->next;
        if (other != a_span) {
            FreeSpan_ce0040** const head = &largeRoot;
            other->parentAndColor = (a_span->parentAndColor & 1) ? (other->parentAndColor | 1ULL) : (other->parentAndColor & ~1ULL);
            FreeSpan_ce0040* const parent = a_span->Parent();
            other->SetParent(parent);
            if (!parent) {
                *head = other;
            } else if (parent->left == a_span) {
                parent->left = other;
            } else {
                parent->right = other;
            }
            FreeSpan_ce0040* const lower = a_span->left;
            other->left = lower;
            if (lower) {
                lower->SetParent(other);
            }
            FreeSpan_ce0040* const upper = a_span->right;
            other->right = upper;
            if (upper) {
                upper->SetParent(other);
            }
            other->sizeAndFlags |= 0x4000000000000000ULL;
            other->root = head;
            other->prev = a_span->prev;
            a_span->prev->next = other;
            a_span->sizeAndFlags &= ~0x4000000000000000ULL;
            --freeCount;
            return;
        }
        UnlinkTree_ce04e0(a_span);
        a_span->sizeAndFlags &= ~0x4000000000000000ULL;
        --freeCount;
        return;
    }
    a_span->next->prev = a_span->prev;
    a_span->prev->next = a_span->next;
    --freeCount;
}

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageSweep_10e4800::Release.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4800 PageSweep_10e4800::Release
// CI hash: 0x10e4800 ?Release@PageSweep_10e4800@@SAXPEAUHeap_10e4800@@PEAUPageRing_10e4800@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_4_o2.cpp:291
// Adapted bodies: PageSweep_10e4800::Release.
#include "PageSweep_10e4800.h"

// The walk keeps its starting point valid while pages leave the ring.
void PageSweep_10e4800::Release(Heap_10e4800* a_heap, PageRing_10e4800* a_list)
{
    Page_10e4800* first = a_list->head;
    if (!first) {
        return;
    }
    Page_10e4800* current = first;
    do {
        if (current->unused == current->used) {
            Page_10e4800* const page = current;
            Page_10e4800* const before = page->previous;
            if (current == before) {
                current = nullptr;
            } else {
                if (current == first) {
                    first = before;
                }
                current = current->next;
            }
            Page_10e4800* const after = page->next;
            if (after == page) {
                a_list->head = nullptr;
                a_list->tail = nullptr;
            } else {
                if (page == a_list->tail) {
                    a_list->tail = nullptr;
                }
                if (page == a_list->head) {
                    a_list->head = after;
                }
                after->previous = page->previous;
                page->previous->next = after;
            }
            const std::uint32_t count = page->used;
            page->next = nullptr;
            page->previous = nullptr;
            a_list->byteTotal -= 0x2000;
            a_list->blockTotal -= count;
            FreePage_10e4660(a_heap, page,
                reinterpret_cast<void*>(((reinterpret_cast<char*>(page) - a_heap->base) & 0xffffffffffe00000ULL) + reinterpret_cast<std::uintptr_t>(a_heap->base)));
        } else {
            current = current->next;
        }
    } while (current && current != first);
}

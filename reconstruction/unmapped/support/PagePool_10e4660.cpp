// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PagePool_10e4660::FreeItem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4660 PagePool_10e4660::FreeItem
// CI hash: 0x10e4660 ?FreeItem@PagePool_10e4660@@SAXPEAU1@PEAUPageItem_10e4660@@PEAUItemSheet_10e4660@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_4_o2.cpp:220
// Adapted bodies: PagePool_10e4660::FreeItem.
#include "PagePool_10e4660.h"

// A page with its first free item moves up; a fully free one at the low end is released.
void PagePool_10e4660::FreeItem(PagePool_10e4660* a_pool, PageItem_10e4660* a_item, ItemSheet_10e4660* a_page)
{
    a_item->link = a_page->freeList;
    ++a_page->freeCount;
    a_page->freeList = a_item;
    ++a_pool->freeTotal;
    if (a_page->freeCount == 1) {
        ItemSheet_10e4660* const following = a_page->next;
        if (following != a_page && a_page != a_pool->current) {
            following->previous = a_page->previous;
            a_page->previous->next = following;
            a_page->next = a_pool->current;
            a_page->previous = a_pool->current->previous;
            a_pool->current->previous->next = a_page;
            a_pool->current->previous = a_page;
            a_pool->current = a_page;
        }
        if (a_pool->firstFree == nullptr) {
            a_pool->firstFree = a_page;
        }
    } else if (a_page->freeCount == 0xFF && a_pool->releaseEmpty) {
        ItemSheet_10e4660* const following = a_page->next;
        if (following != a_page && a_pool->freeTotal - 0xFF > 0 && a_page == a_pool->decommit) {
            if (a_page == a_pool->firstFree) {
                a_pool->firstFree = nullptr;
            }
            if (a_page == a_pool->current) {
                a_pool->current = following;
            }
            following->previous = a_page->previous;
            a_page->previous->next = following;
            ++a_pool->decommit;
            VirtualFree(a_page, 0x200000, 0x4000);
            a_pool->freeTotal -= 0xFF;
            a_pool->committed -= 0x200000;
        }
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9e350 Functione9e350
// Adapted bodies: none.
#include "FreeFunction_e9e350.h"

#include <new>

// Obtains a slot from a_list's free list or page chain, copy-constructs an ItemE9e350 from a_src, and returns it.
ItemE9e350* Functione9e350(PoolListE9e350* a_list, const ItemE9e350* a_src)
{
    // NOTE: original function does not check a_list, a_src, g_poolE9e350, or acquired pages for null.
    void* slot = a_list->freeList18;
    if (slot != nullptr) {
        a_list->freeList18 = a_list->freeList18->next00;
    } else if (a_list->count10 < 0x7Fu) {
        slot = &a_list->tail08->items00[a_list->count10++];
    } else {
        std::uint32_t tag = 0xC3u;
        PageE9e350* page = g_poolE9e350->AcquirePage(a_list->owner20, sizeof(PageE9e350), &tag);
        page->next1BC8 = nullptr;
        if (a_list->tail08 != nullptr) {
            a_list->tail08->next1BC8 = page;
        } else {
            a_list->head00 = page;
        }
        a_list->tail08 = page;
        a_list->count10 = 1u;
        slot = &page->items00[0];
    }

    return ::new (slot) ItemE9e350(*a_src);
}

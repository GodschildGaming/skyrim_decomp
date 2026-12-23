// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1157e20 Function1157e20
// Adapted bodies: none.
#include "FreeFunction_1157e20.h"

// Unlink the item and return its page to the allocator when empty.
void Function1157e20(Pool_1157e20* pool, Item_1157e20* item)
{
    auto* newer = item->newer_1157e20;
    auto* older = item->older_1157e20;
    if (newer) {
        newer->older_1157e20 = older;
    }
    if (older) {
        older->newer_1157e20 = newer;
    } else {
        pool->tail_1157e20 = newer;
    }
    --pool->count_1157e20;
    auto* page = item->page_1157e20;
    page->used_1157e20 -= 1;
    if (!page->used_1157e20) {
        if (page->previous_1157e20) {
            page->previous_1157e20->next_1157e20 = page->next_1157e20;
        } else {
            pool->first_1157e20 = page->next_1157e20;
        }
        if (page->next_1157e20) {
            page->next_1157e20->previous_1157e20 = page->previous_1157e20;
        }
        g_allocator_1157e20.operations_1157e20->Free_1157e20(&g_allocator_1157e20, page, sizeof(Page_1157e20));
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1157f20 Function1157f20
// Adapted bodies: none.
#include "FreeFunction_1157f20.h"

// Reset an entry and unlink and release its page when the last entry leaves.
void Function1157f20(Page_1157f20** head, Entry_1157f20* entry)
{
    if (!entry)
        return;
    Reset_1157f20(entry, 0);
    auto* page = entry->page;
    page->count -= 1;
    if (page->count)
        return;
    if (page->previous)
        page->previous->next = page->next;
    else
        *head = page->next;
    if (page->next)
        page->next->previous = page->previous;
    g_pool_1157f20.methods->release(&g_pool_1157f20, page, sizeof(Page_1157f20));
}

// 0x973680 Function973680
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_973680.h"

// Atomically releases each non-null item in list->data00, optionally frees backing storage, and resets count10.
// NOTE: original assumes list and g_globalMgr_973680 (when an item is non-null) are non-null.
void Function973680(ItemList_973680* list, bool freeStorage) {
    Item_973680** items = list->data00;
    if (items == nullptr) {
        return;
    }

    std::uint32_t count = list->count10;
    for (std::uint32_t i = 0u; i < count; ++i) {
        Item_973680* item = items[i];
        if (item != nullptr) {
            GlobalMgr_973680* mgr = g_globalMgr_973680;
            long cur = item->refCount0C;
            bool done = false;
            do {
                long expected = cur;
                if (cur == 0x30000001) {
                    // Atomically transition last reference to pending-destroy sentinel state.
                    cur = _InterlockedCompareExchange(const_cast<volatile long*>(&item->refCount0C), 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        Queue_973680* queue = &mgr->queue1F8;
                        EnqueueItem_973680(queue, item, queue->tag30 + 1u);
                        break;
                    }
                } else {
                    // Atomically decrement the active reference count.
                    cur = _InterlockedCompareExchange(const_cast<volatile long*>(&item->refCount0C), cur - 1, expected);
                    done = (cur == expected);
                }
            } while (!done);
        }
    }

    if (freeStorage) {
        FreeStorage_973680(list);
    }
    list->count10 = 0u;
}

// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c2250 Arr_4c2250::Remove
// Adapted bodies: none
#include "FreeFunction_4c2250.h"

// Finds and removes the given item under the global write lock, notifying the manager first.
void Arr_4c2250::Remove(RefPtr_4c2250 a_item)
{
    WriteLockGuard_4c2250 guard(g_lock_4c2250);
    std::uint32_t         found = 0xFFFFFFFFu;
    const std::uint32_t   count = size;
    for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i) {
        Item_4c2250** const row = data;
        if (row[i] == a_item.ptr) {
            found = i;
        }
    }
    if (found != 0xFFFFFFFFu) {
        Item_4c2250** const items = data;
        Notify_4c2250(g_mgr_4c2250, &items[found]);
        Erase_4c2250(this, found, 1);
    }
}

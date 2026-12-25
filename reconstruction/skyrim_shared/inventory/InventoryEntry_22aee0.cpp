// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger names through InventoryEntryData_22acc0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x22aee0 InventoryEntry_22aee0::CountMarkedLists
// CI hash: 0x22aee0 ?CountMarkedLists@InventoryEntry_22aee0@@QEBAH_N@Z
// Adapted bodies: none.
#include "InventoryEntry_22aee0.h"

// Counts the lists of extra data that have the record.
std::int32_t InventoryEntry_22aee0::CountMarkedLists(bool a_matchFlag) const
{
    std::int32_t count = 0;
    for (auto* node = extraLists; node && node->entry; node = node->following) {
        if (node->entry->HasRecord15f0b0(a_matchFlag)) {
            ++count;
        }
    }
    return count;
}

// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc0bf0 LockedTable_bc0bf0::Contains
// CI hash: 0xbc0bf0 ?Contains@LockedTable_bc0bf0@@QEAA_NPEBX@Z
// Adapted bodies: none.
#include "LockedTable_bc0bf0.h"

// Whether the table holds the key; looked up under the lock.
bool LockedTable_bc0bf0::Contains(const void* a_key)
{
    SpinLockHolderbc0bf0 holder(lock);
    return table.FindIndex(a_key, 0, &g_lookupStatebc0bf0) != 0xFFFFFFFF;
}

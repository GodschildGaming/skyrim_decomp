// Source exposure: binary-analysis (the pinned image listing; run-time type information through the included merged header).
// Code origin: from the pinned image listing; the merge follows merged bssystem/EntryDB_246130.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xecd7c0 QueueOwner::FunctionECD7C0
// CI hash: 0xecd7c0 ?FunctionECD7C0@QueueOwner@@QEAAXII@Z
// Adapted bodies: the queue merge, after merged bssystem/EntryDB_246130.h
#include "QueueOwner_ecd7c0.h"

// Passes both counts to the virtual slot 0x20, then folds the queued entries into fewer buckets.
void QueueOwner::FunctionECD7C0(std::uint32_t a_oldCount, std::uint32_t a_newCount)
{
    Slot04(a_oldCount, a_newCount);
    queue.Merge(a_oldCount, a_newCount);
}

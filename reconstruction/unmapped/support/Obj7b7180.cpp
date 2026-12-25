// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body in the included array header, not used here; the pinned image listing).
// Code origin: RemoveIds adapts BSTArray::Remove of reconstruction/skyrim/ai/ObjectListItem_4511d0.h (no sibling source); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b7180 Obj7b7180::HasId
// 0x7b72f0 Obj7b7180::RemoveId
// CI hash: 0x7b7180 ?HasId@Obj7b7180@@QEAA_NAEBI@Z
// CI hash: 0x7b72f0 ?RemoveId@Obj7b7180@@QEAAXAEBI@Z
// Adapted bodies: RemoveIds follows BSTArray::Remove in reconstruction/skyrim/ai/ObjectListItem_4511d0.h; BSTArray::Find is included, not copied.
#include "Obj7b7180.h"

// Returns whether the list holds the identifier.
bool Obj7b7180::HasId(const std::uint32_t& a_id)
{
    BSReadLockGuard guard(lock);
    return ids.Find(a_id) != kNotFound;
}

// Removes the identifier if the list holds it, and takes it off the count.
void Obj7b7180::RemoveId(const std::uint32_t& a_id)
{
    BSWriteLockGuard guard(lock);
    const std::uint32_t index = ids.Find(a_id);
    if (index != kNotFound) {
        RemoveIds(ids, index, 1);
        --count;
    }
}

// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54d4c0 BGSSynchronizedAnimationInstance::HasRecord
// CI hash: 0x54d4c0 ?HasRecord@BGSSynchronizedAnimationInstance@@QEAA_NAEBI@Z
// Adapted bodies: none
#include "BGSSynchronizedAnimationInstance_54d4c0.h"

// Under the read lock, reports whether a record holds the handle.
bool BGSSynchronizedAnimationInstance::HasRecord(const std::uint32_t& a_handle)
{
    BSReadLockGuard guard(lock);
    bool            found = false;
    for (SyncRecordIterator54d4c0 it = records.begin(); it != records.end() && !found; ++it) {
        found = it->handle == a_handle;
    }
    return found;
}

// Source exposure: binary-analysis (the pinned image listing and the image's own data).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard are those of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1308a60 AccountOwner1308620::GetTimeToRefresh
// CI hash: 0x1308a60 ?GetTimeToRefresh@AccountOwner1308620@@QEAA?AUTime1308620@@XZ
// Adapted bodies: none
#include "AccountOwner1308620_1308a60.h"

// Returns the time at which the session is due to be refreshed, or zero when no session record is held.
Time1308620 AccountOwner1308620::GetTimeToRefresh()
{
    SharedLockGuard guard(&lock);
    if (!session.ptr) {
        return Time1308620();
    }
    return session.ptr->timeToRefresh;
}

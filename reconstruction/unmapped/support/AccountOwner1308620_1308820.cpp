// Source exposure: binary-analysis (the pinned image listing and the image's own data).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard are those of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1308820 AccountOwner1308620::GetTimeToExpire
// CI hash: 0x1308820 ?GetTimeToExpire@AccountOwner1308620@@QEAA?AUTime1308620@@XZ
// Adapted bodies: none
#include "AccountOwner1308620_1308820.h"

// Returns the time at which the session expires, or zero when no session record is held.
Time1308620 AccountOwner1308620::GetTimeToExpire()
{
    SharedLockGuard guard(&lock);
    if (!session.ptr) {
        return Time1308620();
    }
    return session.ptr->timeToExpire;
}

// Source exposure: binary-analysis (the pinned image listing and the image's own data).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard are those of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13086b0 AccountOwner1308620::GetUpdated
// CI hash: 0x13086b0 ?GetUpdated@AccountOwner1308620@@QEAA?AUTime1308620@@XZ
// Adapted bodies: none
#include "AccountOwner1308620_13086b0.h"

// Returns when the user record was last updated, or zero when no user record is held.
Time1308620 AccountOwner1308620::GetUpdated()
{
    SharedLockGuard guard(&lock);
    if (!user.ptr) {
        return Time1308620();
    }
    return user.ptr->updated;
}

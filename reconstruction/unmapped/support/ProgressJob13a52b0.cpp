// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13a52b0 ProgressJob13a52b0::AsyncSlot01
// CI hash: 0x13a52b0 ?AsyncSlot01@ProgressJob13a52b0@@UEAAMXZ
// 0x13aa580 ProgressJob13aa580::AsyncSlot01
// CI hash: 0x13aa580 ?AsyncSlot01@ProgressJob13aa580@@UEAAMXZ
// Adapted bodies: none.
#include "ProgressJob13a52b0.h"

// Returns 1 when the job is done, and the tracked progress up to a limit before that.
float ProgressJob13a52b0::AsyncSlot01()
{
    if (Slot06()) {
        return 1.0f;
    }
    if (progress > kMaxRunning13a52b0) {
        return kMaxRunning13a52b0;
    }
    return progress;
}

// Returns 1 when the job is done, and the tracked progress up to a limit before that.
float ProgressJob13aa580::AsyncSlot01()
{
    if (Slot06()) {
        return 1.0f;
    }
    if (progress > kMaxRunning13a52b0) {
        return kMaxRunning13a52b0;
    }
    return progress;
}

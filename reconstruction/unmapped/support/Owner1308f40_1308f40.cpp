// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308f40 Owner1308f40::Function1308f40
// CI hash: 0x1308f40 ?Function1308f40@Owner1308f40@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner1308f40_1308f40.h"

// Reads the entry's flag while holding the lock; false when there is no entry.
bool Owner1308f40::Function1308f40()
{
    Guard1308fa0 guard(&lock);
    if (!entry) {
        return false;
    }
    return entry->flag412;
}

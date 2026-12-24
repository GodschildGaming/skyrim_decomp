// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fe260 QueuePair12fe260::CountEntries
// CI hash: 0x12fe260 ?CountEntries@QueuePair12fe260@@QEAA_KXZ
// Adapted bodies: none.
#include "QueuePair12fe260.h"

// Adds up the entries of both queues. Each queue is locked only while it is read.
std::size_t QueuePair12fe260::CountEntries()
{
    LockedQueue12fe260& first = queues[0];
    first.lock.Lock();
    const std::ptrdiff_t firstCount = first.end - first.begin;
    first.lock.Unlock();

    LockedQueue12fe260& second = queues[1];
    second.lock.Lock();
    const std::ptrdiff_t secondCount = second.end - second.begin;
    second.lock.Unlock();

    return firstCount + secondCount;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuePair12fe260, QueuePair12fe260::CountEntries, LockedQueue12fe260, QueueLock12fe260, QueueLock12fe260::Lock, QueueLock12fe260::Unlock, QueueEntry12fe260: GUESS(low) STANDIN; the owner is unknown
// unk00, lock, begin, end, capacity, queues: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A lock that one thread holds at a time.
class QueueLock12fe260
{
public:
    void Lock();    // callee at 0x12ed490
    void Unlock();  // callee at 0x12ed4a0

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(QueueLock12fe260) == 0x28, "QueueLock12fe260 size");

// An entry of a queue; only its size is known.
struct QueueEntry12fe260
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(QueueEntry12fe260) == 0x10, "QueueEntry12fe260 size");

// Entries that several threads add and take.
struct LockedQueue12fe260
{
    QueueLock12fe260   lock;      // 00
    QueueEntry12fe260* begin;     // 28
    QueueEntry12fe260* end;       // 30
    QueueEntry12fe260* capacity;  // 38
};
static_assert(sizeof(LockedQueue12fe260) == 0x40, "LockedQueue12fe260 size");

class QueuePair12fe260
{
public:
    // Adds up the entries of both queues.
    std::size_t CountEntries();

    std::uint64_t      unk00[2];   // 00
    LockedQueue12fe260 queues[2];  // 10
};
static_assert(offsetof(QueuePair12fe260, queues) == 0x10, "QueuePair12fe260::queues offset");

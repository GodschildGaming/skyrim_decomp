// Source exposure: mixed (binary-analysis of the pinned image listing; community headers through bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSReadWriteLock.h
// Holder_2a28d0, Lock, lock, data, a_guard: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "BSReadWriteLock.h"

// Partial view of the holder: a read-write lock followed by what the lock protects.
class Holder_2a28d0
{
public:
    void* Lock(BSReadLockGuard& a_guard);

    BSReadWriteLock lock;  // 00
    std::uint64_t   data;  // 08
};

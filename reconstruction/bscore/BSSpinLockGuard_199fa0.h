// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: adapted in part; the guard declaration follows the community header (docs/authorizations.md, 2026-11-22).
// Adapted bodies: BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). Changes: defined inside the class; the lock is a pointer that is tested first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no source ties the name to 0x199fa0
// BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_milliseconds: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes a lock when it is constructed and releases it when it is destroyed.
// The community class holds a reference. Here it is a pointer, because UI3DSceneManager_98aae0.cpp, which destroys a guard,
// matches only with a test before the lock is released.
// RULE-EXCEPTION: R1, the compared function is this constructor out of line; the other declarations of this
// class (ActorProcess_726ee0.h, PlayerCharacter_75b510.h) define it inside the class, so they cannot be reused.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw. The spelling of the specification is a guess.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

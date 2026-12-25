// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: BSSpinLockGuard is adapted; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lock: GUESS(low)
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard follow the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, which has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110, MIT.
#pragma once

#include "ZeroOverheadHeap.h"

// Holds a spin lock for the length of a scope. For units whose own TESForm, TESObjectREFR, TESWorldSpace or
// PlayerCharacter stand-in clashes with the classes that PlayerCharacter_75b510.h brings in.
class BSSpinLockGuard
{
public:
    // Take the lock on entry to the scope.
    explicit BSSpinLockGuard(BSSpinLock& lock) : _lock(lock)
    {
        _lock.Lock(0);
    }

    // Give the lock back when the scope ends.
    ~BSSpinLockGuard()
    {
        _lock.Unlock();
    }

private:
    BSSpinLock& _lock;
};

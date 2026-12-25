// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk is that of the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h, which is included, and the visitor is declared as in skyrim_shared/world/ReferenceVisitor1b3d80_1ace20.h of pull request 4040 at bffd1f56c0 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); the guard below follows the one in that header.
// ForEachReferenceFunc3db3d0, functor, BSSpinLockGuard3db3d0, BSSpinLockGuard3db3d0::lock, a_lock, a_cell, a_ref, visitor, guard: GUESS(low) STANDIN; the first has the shape of ForEachReferenceFunc in the included header, whose guard takes the lock in place
// ReferenceVisitor3deaf0: GUESS(low) STANDIN; the visitor whose call operator is at 0x3deaf0, its class is unknown
// ReferenceSet1abd40, TESObjectCELL_1abd40, BSContainer::ForEachResult, BSSpinLock, TESObjectREFR: from ForEachReferenceFunc_1abd40.h, labelled there or in the header it includes
#pragma once

#include "skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard3db3d0
{
public:
    // noexcept: declared so in the merged bscore/BSSpinLockGuard_199fa0.h; the exception data of 0x3db3d0 fits that but does not prove it
    explicit BSSpinLockGuard3db3d0(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0
    // Gives the lock back.
    ~BSSpinLockGuard3db3d0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard3db3d0) == 0x8, "BSSpinLockGuard3db3d0 size");

// Receives each reference of a cell; what it does with them is not established here.
class ReferenceVisitor3deaf0
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* a_ref);  // callee at 0x3deaf0
};

// Passes the references of a cell to a visitor.
class ForEachReferenceFunc3db3d0
{
public:
    // Passes each reference of the locked cell to the visitor until it asks to stop; returns the last answer.
    BSContainer::ForEachResult operator()(TESObjectCELL_1abd40& a_cell);  // compared: 0x3db3d0

    ReferenceVisitor3deaf0& functor;  // 00
};

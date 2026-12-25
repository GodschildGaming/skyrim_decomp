// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::Manager, BSTArray, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are named
// Projectile::Manager::unlimited, Projectile::Manager::limited, Projectile::Manager::pending, Projectile::Manager::projectileLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged header bscore/BSSpinLockGuard_199fa0.h declares the class without the destructor this function needs
// Projectile::Manager::Function7f85d0, Projectile::Manager::Function804040, Projectile::Manager::Function804210, Projectile::Manager::unk00, BSTArray::unk00, ObjectRefHandle::unk00, a_handles, a_functor, a_mode, guard, managerFunctor: GUESS(low)
// PendingFunctor, ManagerFunctor, ManagerFunctor::manager: GUESS(low) STANDIN; the first functor carries nothing, the second one the manager
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// Holds a lock for its scope.
class BSSpinLockGuard
{
public:
    // noexcept: declared so in the merged header bscore/BSSpinLockGuard_199fa0.h
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Gives the lock back.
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

struct ObjectRefHandle
{
    std::uint32_t unk00;  // 00
};

template <class T>
class BSTArray
{
public:
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(BSTArray<ObjectRefHandle>) == 0x18, "BSTArray size");

class Projectile
{
public:
    class Manager
    {
    public:
        struct PendingFunctor
        {
        };

        struct ManagerFunctor
        {
            Manager* manager;  // 00
        };

        void Function7f85d0();  // compared: 0x7f85d0

        // Both presumably walk an array of projectile handles and drop entries; what the mode selects is unknown.
        static void Function804040(BSTArray<ObjectRefHandle>& a_handles, const PendingFunctor& a_functor, bool a_mode);
        static void Function804210(BSTArray<ObjectRefHandle>& a_handles, const ManagerFunctor& a_functor, bool a_mode);

        std::uint64_t             unk00;           // 00
        BSTArray<ObjectRefHandle> unlimited;       // 08
        BSTArray<ObjectRefHandle> limited;         // 20
        BSTArray<ObjectRefHandle> pending;         // 38
        BSSpinLock                projectileLock;  // 50
    };
    static_assert(offsetof(Manager, unlimited) == 0x08, "Projectile::Manager::unlimited offset");
    static_assert(offsetof(Manager, limited) == 0x20, "Projectile::Manager::limited offset");
    static_assert(offsetof(Manager, pending) == 0x38, "Projectile::Manager::pending offset");
    static_assert(offsetof(Manager, projectileLock) == 0x50, "Projectile::Manager::projectileLock offset");
};

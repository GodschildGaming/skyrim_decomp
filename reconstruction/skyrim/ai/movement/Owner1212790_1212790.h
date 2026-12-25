// Source exposure: mixed (community headers; sibling game-code names and body through the included array header; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing; the append and the release of the lock stand in the included headers, and the function follows PlayerControls::RegisterActor in skyrim/controls/PlayerControls_7af6f0.cpp (pull request 4148, commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1212790, Owner1212790::Function1212790, CountedItem, lock, items, unk00, unk0C, a_item: GUESS(low) STANDIN; the offsets fit the object the merged constructor at 0x12126e0 sets up, which has no class name either
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no source ties the name to 0x199fa0
// a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// held: GUESS(low); the guard keeps a pointer here because the release tests it
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the copy is declared
// ptr, refCount, a_source, guard: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSSpinLock: from bscore/BSTArray_3aa130.h and bscore/BSSpinLock.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3aa130.h"

// Holds a lock for as long as it lives.
class BSSpinLockGuard
{
public:
    // noexcept: declared so in the merged bscore/BSSpinLockGuard_199fa0.h; the exception data of 0x1212790 fits that but does not prove it
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Gives the lock back.
    ~BSSpinLockGuard()
    {
        if (held) {
            held->Unlock();
        }
    }

    BSSpinLock* held;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x08, "BSSpinLockGuard size");

// guess: the shared objects the array holds; the count comes first.
struct CountedItem
{
    long refCount;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    // Shares the object and counts one more holder.
    BSTSmartPointer(const BSTSmartPointer& a_source) :
        ptr(a_source.ptr)
    {
        if (a_source.ptr) {
            _InterlockedIncrement(&a_source.ptr->refCount);  // atomic: the count is shared between threads
        }
    }

    T* ptr;  // 00
};

class Owner1212790
{
public:
    // Appends one shared object to the array while holding the lock. Always returns true.
    bool Function1212790(const BSTSmartPointer<CountedItem>& a_item);  // compared: 0x1212790

    std::uint32_t                                                 unk00;  // 00
    BSSpinLock                                                    lock;   // 04
    std::uint32_t                                                 unk0C;  // 0C
    BSTArray<BSTSmartPointer<CountedItem>, BSTArrayHeapAllocator> items;  // 10
};
static_assert(offsetof(Owner1212790, lock) == 0x04, "Owner1212790::lock offset");
static_assert(offsetof(Owner1212790, items) == 0x10, "Owner1212790::items offset");

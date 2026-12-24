// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedArray5228d0, CountedArray52f4c0, CountedArray52f550, CountedArray52f5e0, CountedArray78beb0, CountedObject5228d0, CountedReference: GUESS(low) STANDIN; the image has one copy for each kind of element
// Function00, Release, refCount, object, count, a_free: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, Clear, Free, data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include "bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CountedObject5228d0
{
public:
    virtual void Function00();
    virtual void Release();  // called when the last reference is gone

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Holds one reference.
struct CountedReference
{
    ~CountedReference()
    {
        CountedObject5228d0* const held = object;
        if (held) {
            // Counts are updated atomically across engine threads.
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&held->refCount));
            if (count == 0) {
                held->Release();
            }
        }
    }

    CountedObject5228d0* object;  // 00
};

class CountedArray5228d0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear(bool a_free);
};

class CountedArray52f4c0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear(bool a_free);
};

class CountedArray52f550 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear(bool a_free);
};

class CountedArray52f5e0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear(bool a_free);
};

class CountedArray78beb0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Clear(bool a_free);
};

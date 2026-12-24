// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original, on top of the merged storage and count classes of bscore/BSTArray.h; the destructor's element loop follows the merged bscore/BSTSmallArray_19aa30.h and its release step bscore/BSTArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator_ce0cb0, BSTArrayHeapAllocator_ce0cb0::BSTArrayHeapAllocator_ce0cb0: CRASHLOGGER_PDB(59818@2026.10.24); the names there have no suffix
// BSTArrayBase_ce0970, BSTArrayBase_ce0970::BSTArrayBase_ce0970, BSTArray_ce0cb0, BSTArray_ce0cb0::~BSTArray_ce0cb0, item, count, i: GUESS(low); CrashLogger calls the callee at 0xce0970 Zero4Bytes
// Adapted bodies: BSTArray_ce0cb0::~BSTArray_ce0cb0, from the merged BSTSmallArray::~BSTSmallArray in bscore/BSTSmallArray_19aa30.h (the element loop) and BSTArray::Clear in bscore/BSTArray.h (the release).
#pragma once

#include "BSTArray.h"

// The merged BSTArrayHeapAllocator declares no constructor; an array with static storage needs it.
class BSTArrayHeapAllocator_ce0cb0 : public BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator_ce0cb0();  // callee at 0xce0cb0, declared only
};

// The merged BSTArrayBase declares no constructor either.
class BSTArrayBase_ce0970 : public BSTArrayBase
{
public:
    BSTArrayBase_ce0970();  // callee at 0xce0970, declared only
};

// An engine array that constructs its storage and count, and destroys its elements.
template <class T>
class BSTArray_ce0cb0 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_ce0970
{
public:
    ~BSTArray_ce0cb0()
    {
        if (data) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray_ce0cb0<void*>) == 0x18, "BSTArray_ce0cb0 size");

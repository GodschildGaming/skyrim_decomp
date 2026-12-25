// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ObjectHolder_139b310, HeldObject139b310, Release, unk00, object: GUESS(low) STANDIN
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_14261c0.h"

// An object of which only the destructor is known.
class HeldObject139b310
{
public:
    virtual ~HeldObject139b310();  // 00
};

// Holds such an object in memory from the program's global hook.
class ObjectHolder_139b310
{
public:
    // noexcept: the target's exception data marks this function as one that lets no exception out.
    void Release() noexcept;

    std::uint64_t      unk00[2];  // 00
    HeldObject139b310* object;    // 10
};

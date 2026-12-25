// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: from the pinned image listing; the release of a reference has the form of the merged Owner792570_792570.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The scratch array of shared objects whose destructor this unit compares.
// BSScrapArray: from bscore/BSScrapArray_9c5200.h, labelled there
// RefObject205bc0, RefPointer205bc0: STANDIN GUESS(low); the object and pointer classes are not known, only that the last release deletes the object through its first virtual slot
// RefObject205bc0::DecRef, RefObject205bc0::refCount, RefPointer205bc0::ptr, held, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSScrapArray_9c5200.h"

// A shared object with a virtual destructor in front of its count.
class RefObject205bc0
{
public:
    virtual ~RefObject205bc0();  // 00

    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef()
    {
        // counts are updated atomically across engine threads
        const long count = _InterlockedDecrement(&refCount);
        return static_cast<std::uint32_t>(count);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(RefObject205bc0, refCount) == 0x8, "RefObject205bc0::refCount offset");

// Holds one reference to a shared object.
class RefPointer205bc0
{
public:
    // The last holder deletes the object.
    ~RefPointer205bc0()
    {
        RefObject205bc0* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    RefObject205bc0* ptr;  // 00
};
static_assert(sizeof(RefPointer205bc0) == 0x8, "RefPointer205bc0 size");

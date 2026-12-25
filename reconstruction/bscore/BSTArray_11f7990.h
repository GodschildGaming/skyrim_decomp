// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element11f7990, Object11f7990, refCount, unk00, unk08, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>
#include <intrin.h>

// An object that starts with its count; what follows is not seen here.
struct Object11f7990
{
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

// A number and one reference to an object. No compared function runs the destructor, so it is not declared.
struct Element11f7990
{
    Element11f7990(const Element11f7990& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {
        if (a_other.unk08) {
            // Reference counts are updated atomically across engine threads.
            _InterlockedIncrement(&a_other.unk08->refCount);
        }
    }

    std::uint32_t  unk00;  // 00
    Object11f7990* unk08;  // 08
};
static_assert(sizeof(Element11f7990) == 0x10, "the step between two elements");

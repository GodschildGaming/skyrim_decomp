// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextPair9b8f50, SharedTextPair9b8f50, SharedPairs9b8f50, ReleaseReference, Release9b8f50, refCount, first, second, object, a_object: GUESS(low) STANDIN
// BSFixedString: declared in bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"

// Gives up one reference to a shared object and deletes the object with the last one.
template <class T>
inline void ReleaseReference(T* a_object)
{
    // Other threads may hold references, so the count is changed atomically.
    if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
        delete a_object;
    }
}

// Two pooled texts behind one reference count.
struct TextPair9b8f50
{
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    BSFixedString first;     // 08
    BSFixedString second;    // 10
};
static_assert(sizeof(TextPair9b8f50) == 0x18, "the size the function frees");

// Holds one reference to a pair of texts.
struct SharedTextPair9b8f50
{
    ~SharedTextPair9b8f50() { ReleaseReference(object); }

    TextPair9b8f50* object;  // 00
};

// Two shared pairs of texts behind one reference count.
struct SharedPairs9b8f50
{
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;       // 00
    SharedTextPair9b8f50 first;   // 08
    SharedTextPair9b8f50 second;  // 10
};
static_assert(sizeof(SharedPairs9b8f50) == 0x18, "the size the function frees");

void Release9b8f50(SharedPairs9b8f50* a_object);

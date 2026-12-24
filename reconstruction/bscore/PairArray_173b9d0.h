// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the array type comes from PairArray_58eb10.h
// SPDX-License-Identifier: CC0-1.0
// CountBlock10bd30, CountBlock10bd30::Release, CountedElement, CountedElement::~CountedElement, CountedArray, object, count: GUESS(low) STANDIN; only the size and the release are known
#pragma once

#include "PairArray_58eb10.h"

// guess: the counts behind a std::shared_ptr. The release is declared here and not reconstructed.
struct CountBlock10bd30
{
    // noexcept: std::shared_ptr's release in <memory> only calls _Destroy and _Delete_this, which are noexcept, so it cannot throw.
    // The target's exception data for 0x173b9d0 agrees: it opens no entry at this call, only at the later one that frees the array.
    void Release() noexcept;  // callee at 0x10bd30
};

// An object with the counts that keep it alive.
struct CountedElement
{
    // Gives back this element's share of the object.
    ~CountedElement()
    {
        if (count) {
            count->Release();
        }
    }

    void* object;             // 00
    CountBlock10bd30* count;  // 08
};
static_assert(sizeof(CountedElement) == 0x10, "the step between two elements");
using CountedArray = PairArray<CountedElement>;

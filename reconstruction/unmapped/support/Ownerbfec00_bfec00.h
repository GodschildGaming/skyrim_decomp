// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header of 0xb96a60).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkHeapArray: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
// Ownerbfec00, Basebfb0e0, unk08, bytes: GUESS(low) STANDIN; the owner and its base are unknown, a partial view with only what the code uses; the base's destructor is not yet defined in this repository
// ClearAndDeallocate: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkHeapArray_b96a60.h"

// guess: the base of the owner; its destructor is a separate routine.
class Basebfb0e0
{
public:
    virtual ~Basebfb0e0();  // 00

    std::uint64_t unk08[6];              // 08
};

class Ownerbfec00 : public Basebfb0e0
{
public:
    // guess: releases the byte array's storage, then the base part is destroyed.
    virtual ~Ownerbfec00();  // 00

    hkHeapArray<std::uint8_t> bytes;     // 38
};

static_assert(sizeof(Basebfb0e0) == 0x38, "base size");

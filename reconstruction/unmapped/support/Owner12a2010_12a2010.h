// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12a2010, Owner12a2010::~Owner12a2010, Owner12a2010::unk00, Owner12a2010::primary, Owner12a2010::unk20, Owner12a2010::secondary, Owner12a2010::unk80: GUESS(low) STANDIN; the class is not identified. The merged Owner12a1fb0_12a1fb0.h declares this destructor on Base12a1fb0, whose members are one block of unknown words
// BufferSlot14619c0, gHeapContext12dc260, gHeapFree12dc260: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner14619c0_14619c0.h"

// Two buffers in an object that the merged Owner12a1fb0 has as its base. The words around them are declared but not
// touched by the compared function.
struct Owner12a2010
{
    // Destroys the secondary buffer, then the primary one.
    ~Owner12a2010();  // compared: 0x12a2010

    std::uint64_t     unk00;      // 00
    BufferSlot14619c0 primary;    // 08
    std::uint64_t     unk20[9];   // 20
    BufferSlot14619c0 secondary;  // 68
    std::uint64_t     unk80[10];  // 80
};
static_assert(offsetof(Owner12a2010, primary) == 0x08, "Owner12a2010::primary offset");
static_assert(offsetof(Owner12a2010, secondary) == 0x68, "Owner12a2010::secondary offset");
static_assert(sizeof(Owner12a2010) == 0xD0, "the derived class of the merged 0x12a1fb0 has its own member at 0xD0");

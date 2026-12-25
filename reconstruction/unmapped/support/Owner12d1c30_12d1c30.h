// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12d1c30, Owner12d1c30::~Owner12d1c30, Owner12d1c30::primary, Owner12d1c30::unk18, Owner12d1c30::secondary, Owner12d1c30::unk78, Owner12d1c30::last: GUESS(low) STANDIN; the class is not identified
// BufferSlot14619c0, gHeapContext12dc260, gHeapFree12dc260, Buffer126dff0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "Owner14619c0_14619c0.h"

// Three buffers, the last of which has a destructor of its own. The words between them are declared but not touched by
// the compared function.
struct Owner12d1c30
{
    // Destroys the three buffers, last one first.
    ~Owner12d1c30();  // compared: 0x12d1c30

    BufferSlot14619c0 primary;    // 00
    std::uint64_t     unk18[9];   // 18
    BufferSlot14619c0 secondary;  // 60
    std::uint64_t     unk78[9];   // 78
    Buffer126dff0     last;       // C0
};
static_assert(offsetof(Owner12d1c30, secondary) == 0x60, "Owner12d1c30::secondary offset");
static_assert(offsetof(Owner12d1c30, last) == 0xC0, "Owner12d1c30::last offset");

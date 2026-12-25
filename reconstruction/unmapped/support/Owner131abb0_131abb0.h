// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner131abb0, Owner131abb0::~Owner131abb0, Owner131abb0::unk08, Owner131abb0::primary, Owner131abb0::unk28, Owner131abb0::secondary, Owner131abb0::unk448: GUESS(low) STANDIN; the class is not identified. The merged Owner131ac90_131ac90.h is a view of it from its deleting destructor, with its members as plain bytes
// BufferSlot14619c0, gHeapContext12dc260, gHeapFree12dc260: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner14619c0_14619c0.h"

// An object with a virtual destructor and two buffers. The first slot of its table (0x1aea358) is the deleting destructor
// (0x131ac90). The words around the buffers are declared but not touched by the compared function.
class Owner131abb0
{
public:
    // Destroys the secondary buffer, then the primary one.
    virtual ~Owner131abb0();  // 00, compared: 0x131abb0

    std::uint64_t     unk08;       // 08
    BufferSlot14619c0 primary;     // 10
    std::uint64_t     unk28[129];  // 28
    BufferSlot14619c0 secondary;   // 430
    std::uint64_t     unk448[2];   // 448
};
static_assert(offsetof(Owner131abb0, primary) == 0x10, "Owner131abb0::primary offset");
static_assert(offsetof(Owner131abb0, secondary) == 0x430, "Owner131abb0::secondary offset");
static_assert(sizeof(Owner131abb0) == 0x458, "size from the deleting destructor at 0x131ac90");

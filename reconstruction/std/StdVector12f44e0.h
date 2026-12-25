// Source exposure: mixed (the pinned image listing; names from included merged headers, labelled there; through MemoryManager.h, community headers and sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; an explicit instantiation of the compiler's standard header template, in the form of merged std/StdVector12896b0.
// StdVector12f44e0, Part128a250, unk00, part28, unk30, part50, unk58: GUESS(low) STANDIN; the element type is unknown. Only its size and the two members that need destroying show in the compared code
// Function_10d6a0: from unmapped/support/Function_10d6a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/Function_10d6a0.h"

// A member destroyed out of line; presumably it owns an array.
class Part128a250
{
public:
    ~Part128a250();  // callee at 0x128a250, declared only

    std::uint64_t unk00;  // 00
};

// An element of the container.
struct StdVector12f44e0
{
    std::uint8_t    unk00[0x28];  // 00
    Function_10d6a0 part28;       // 28
    std::uint8_t    unk30[0x20];  // 30
    Part128a250     part50;       // 50
    std::uint8_t    unk58[0x20];  // 58
};
static_assert(offsetof(StdVector12f44e0, part28) == 0x28, "part28 offset");
static_assert(offsetof(StdVector12f44e0, part50) == 0x50, "part50 offset");
static_assert(sizeof(StdVector12f44e0) == 0x78, "StdVector12f44e0 size");

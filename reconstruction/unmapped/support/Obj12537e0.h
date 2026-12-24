// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x12565f0 (reconstruction/unmapped/support/Obj12565f0.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12537e0, Obj12537e0::Function12537e0, Obj12537e0::unk00, Obj12537e0::enabled, Obj12537e0::unk0A, Obj12537e0::target, Function127b930: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

bool Function127b930(void* a_target);  // callee at 0x127b930, declared only

// A partial view of the class that owns the function.
class Obj12537e0
{
public:
    bool Function12537e0();  // compared: 0x12537e0

    std::uint8_t unk00[0x9];   // 00
    bool         enabled;      // 09
    std::uint8_t unk0A[0x36];  // 0A
    void*        target;       // 40
};
static_assert(offsetof(Obj12537e0, enabled) == 0x09, "Obj12537e0::enabled offset");
static_assert(offsetof(Obj12537e0, target) == 0x40, "Obj12537e0::target offset");

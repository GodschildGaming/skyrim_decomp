// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3aee50 (reconstruction/unmapped/support/Obj3aee50.cpp).
// SPDX-License-Identifier: CC0-1.0
// Obj10147a0, Obj10147a0::slots, kSlotCount: GUESS(low); no caller is known
#pragma once

#include <cstdint>

class Obj10147a0
{
public:
    static constexpr std::uint32_t kSlotCount = 9;

    Obj10147a0();  // compared: 0x10147a0

    void* slots[kSlotCount];  // 00
};
static_assert(sizeof(Obj10147a0) == 0x48, "Obj10147a0 size");

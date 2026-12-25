// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3aee50 (reconstruction/unmapped/support/Obj3aee50.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x10147a0 Obj10147a0::Obj10147a0
// Adapted bodies: the compared body, from its twin 0x3aee50 (reconstruction/unmapped/support/Obj3aee50.cpp)
// CI hash: 0x10147a0 ??0Obj10147a0@@QEAA@XZ
#include "Obj10147a0.h"

// Starts with every slot empty.
Obj10147a0::Obj10147a0()
{
    for (std::uint32_t i = 0; i < kSlotCount; ++i) {
        slots[i] = nullptr;
    }
}

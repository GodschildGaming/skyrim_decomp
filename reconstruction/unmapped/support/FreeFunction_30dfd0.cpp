// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x30dfd0 Function30dfd0
// Adapted bodies: none
#include "FreeFunction_30dfd0.h"

// Sets or clears one bit in flagsA2 when a_bit is in range 0..6.
void Function30dfd0(Obj30dfd0* a_obj, std::uint32_t a_bit, bool a_set)
{
    if (a_bit > 6u) {
        return;
    }
    const std::uint16_t mask = static_cast<std::uint8_t>(1u << a_bit);
    if (a_set) {
        a_obj->flagsA2 |= mask;
    } else {
        a_obj->flagsA2 &= ~mask;
    }
}

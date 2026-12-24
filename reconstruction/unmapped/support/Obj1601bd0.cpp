// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1601bd0 Obj1601bd0::Function1601bd0
// CI hash: 0x1601bd0 ?Function1601bd0@Obj1601bd0@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xab6740 (unmapped/support/Objab6740.cpp).
#include "Obj1601bd0.h"

// Returns the value at B0 of the object the pointer at A0 refers to.
std::uint32_t Obj1601bd0::Function1601bd0() const
{
    return unkA0->unkB0;
}

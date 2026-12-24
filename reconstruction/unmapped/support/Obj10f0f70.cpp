// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// 0x10f0f70 Obj10f0f70::Function10f0f70
// CI hash: 0x10f0f70 ?Function10f0f70@Obj10f0f70@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xab6740 (unmapped/support/Objab6740.cpp).
#include "Obj10f0f70.h"

// Returns the value at 1C0 of the object the pointer at 10 refers to.
std::uint32_t Obj10f0f70::Function10f0f70() const
{
    return unk10->unk1C0;
}

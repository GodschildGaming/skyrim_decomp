// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// 0xaa3190 Objaa3190::Functionaa3190
// CI hash: 0xaa3190 ?Functionaa3190@Objaa3190@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xab6740 (unmapped/support/Objab6740.cpp).
#include "Objaa3190.h"

// Returns the value at 20 of the object the pointer at 8 refers to.
std::uint32_t Objaa3190::Functionaa3190() const
{
    return unk08->unk20;
}

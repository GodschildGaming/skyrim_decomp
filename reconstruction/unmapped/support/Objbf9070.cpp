// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// 0xbf9070 Objbf9070::Functionbf9070
// CI hash: 0xbf9070 ?Functionbf9070@Objbf9070@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xab6740 (unmapped/support/Objab6740.cpp).
#include "Objbf9070.h"

// Returns the value at 30 of the object the pointer at 28 refers to.
std::uint32_t Objbf9070::Functionbf9070() const
{
    return unk28->unk30;
}

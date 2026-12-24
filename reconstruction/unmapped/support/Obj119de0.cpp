// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// 0x119de0 Obj119de0::Function119de0
// CI hash: 0x119de0 ?Function119de0@Obj119de0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x118cd0 (skyrim/interface/UI_element_118cd0.cpp).
#include "Obj119de0.h"

// Returns the value at C minus the value at 4.
float Obj119de0::Function119de0() const
{
    return unk0C - unk04;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// 0x119df0 Obj119df0::Function119df0
// CI hash: 0x119df0 ?Function119df0@Obj119df0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x118cd0 (skyrim/interface/UI_element_118cd0.cpp).
#include "Obj119df0.h"

// Returns the value at 8 minus the value at 0.
float Obj119df0::Function119df0() const
{
    return unk08 - unk00;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x160aca0 Obj160aca0::Function160aca0
// CI hash: 0x160aca0 ?Function160aca0@Obj160aca0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x118cd0 (skyrim/interface/UI_element_118cd0.cpp).
#include "Obj160aca0.h"

// Returns the value at 14 minus the value at C.
float Obj160aca0::Function160aca0() const
{
    return unk14 - unk0C;
}

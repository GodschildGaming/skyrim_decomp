// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// 0x160b450 Obj160b450::Function160b450
// CI hash: 0x160b450 ?Function160b450@Obj160b450@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x118cd0 (skyrim/interface/UI_element_118cd0.cpp).
#include "Obj160b450.h"

// Returns the value at 18 minus the value at 10.
float Obj160b450::Function160b450() const
{
    return unk18 - unk10;
}

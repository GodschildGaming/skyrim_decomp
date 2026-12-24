// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0x1280790, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x129df40 Obj129df40::Obj129df40
// CI hash: 0x129df40 ??0Obj129df40@@QEAA@AEBH@Z
// Adapted bodies: the compared body, from its twin 0x1280790 (unmapped/support/Obj1280790)
#include "Obj129df40.h"

// Stores the 32-bit argument, widened to 64 bits.
Obj129df40::Obj129df40(const std::int32_t& a_value) :
    unk00(a_value)
{
}

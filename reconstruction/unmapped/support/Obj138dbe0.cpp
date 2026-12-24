// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.h), which copies an 8-byte field the same way. Stamped as a twin of 0x12da280 (unmapped/support/Obj12da280.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x138dbe0 Obj138dbe0::Obj138dbe0
// CI hash: 0x138dbe0 ??0Obj138dbe0@@QEAA@AEBV0@@Z
// Adapted bodies: the copy constructor of the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.cpp), with a 2-byte field; stamped from its twin 0x12da280 (unmapped/support/Obj12da280.cpp, same change).
#include "Obj138dbe0.h"

// Copies the number.
Obj138dbe0::Obj138dbe0(const Obj138dbe0& a_other) :
    unk00(a_other.unk00)
{
}

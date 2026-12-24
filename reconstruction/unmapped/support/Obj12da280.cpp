// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.h), which copies an 8-byte field the same way.
// SPDX-License-Identifier: CC0-1.0
// 0x12da280 Obj12da280::Obj12da280
// CI hash: 0x12da280 ??0Obj12da280@@QEAA@AEBV0@@Z
// Adapted bodies: the copy constructor of the merged unit of 0x138dbc0 (unmapped/support/Obj138dbc0.cpp), with a 2-byte field.
#include "Obj12da280.h"

// Copies the number.
Obj12da280::Obj12da280(const Obj12da280& a_other) :
    unk00(a_other.unk00)
{
}

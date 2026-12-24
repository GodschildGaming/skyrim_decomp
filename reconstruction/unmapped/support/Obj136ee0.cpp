// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x533d70 (skyrim_shared/audio/Owner533d70), whose instructions are the same; the types, offsets and callees follow this function's own listing; the empty text comes from EmptyText1b58020.h.
// SPDX-License-Identifier: CC0-1.0
// 0x136ee0 Obj136ee0::Function136ee0
// CI hash: 0x136ee0 ?Function136ee0@Obj136ee0@@QEBAPEBDXZ
// Adapted bodies: the compared body, from its twin 0x533d70 (skyrim_shared/audio/Owner533d70)
#include "Obj136ee0.h"

// Returns the text, or the empty text when there is none.
const char* Obj136ee0::Function136ee0() const
{
    return text ? text : EmptyText1b58020::text;
}

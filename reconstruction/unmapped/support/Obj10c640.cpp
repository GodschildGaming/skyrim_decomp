// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x27bb70 (skyrim_shared/forms/TESObjectANIO), whose instructions are the same; the types, offsets and callees follow this function's own listing; the empty text comes from EmptyText1b58020.h.
// SPDX-License-Identifier: CC0-1.0
// 0x10c640 Obj10c640::Function10c640
// CI hash: 0x10c640 ?Function10c640@Obj10c640@@QEBAPEBDXZ
// Adapted bodies: the compared body, from its twin 0x27bb70 (skyrim_shared/forms/TESObjectANIO)
#include "Obj10c640.h"

// Returns the text, or the empty text when there is none.
const char* Obj10c640::Function10c640() const
{
    return text ? text : EmptyText1b58020::text;
}

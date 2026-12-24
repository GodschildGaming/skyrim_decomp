// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1015400 (unmapped/support/FreeFunction_1015400), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x203f90 Function203f90
// CI hash: 0x203f90 ?Function203f90@@YAXPEAURecord203f90@@PEBU1@@Z
// Adapted bodies: the compared body, from its twin 0x1015400 (unmapped/support/FreeFunction_1015400)
#include "FreeFunction_203f90.h"

// Copies one record over another.
void Function203f90(Record203f90* a_target, const Record203f90* a_source)
{
    *a_target = *a_source;
}

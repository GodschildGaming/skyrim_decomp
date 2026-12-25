// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x641630 ValueArray<Effect>::RemoveRange
// CI hash: 0x641630 ?RemoveRange@?$ValueArray@VEffect@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, in ValueArray_59af80.h, from its twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp).
#include "ValueArray_641630.h"

// Removes a run of effects.
template void ValueArray<Effect>::RemoveRange(std::uint32_t, std::uint32_t);

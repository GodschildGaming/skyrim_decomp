// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9322a0 ValueArray<Parteb1100>::RemoveRange
// CI hash: 0x9322a0 ?RemoveRange@?$ValueArray@UParteb1100@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, in ValueArray_59af80.h, from its twin 0x44d3d0 (reconstruction/unmapped/support/Function_44d3d0.cpp).
#include "ValueArray_9322a0.h"

// Removes a run of one-word elements that have a destructor.
template void ValueArray<Parteb1100>::RemoveRange(std::uint32_t, std::uint32_t);

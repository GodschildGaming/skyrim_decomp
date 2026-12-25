// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12115a0 ValueArray<Element12115a0>::RemoveRange
// CI hash: 0x12115a0 ?RemoveRange@?$ValueArray@UElement12115a0@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, in ValueArray_59af80.h, from its twin 0x12728d0 (reconstruction/unmapped/support/Function_12728d0.cpp).
#include "ValueArray_12115a0.h"

// Removes a run of elements that each hold a member with a destructor at offset 8.
template void ValueArray<Element12115a0>::RemoveRange(std::uint32_t, std::uint32_t);

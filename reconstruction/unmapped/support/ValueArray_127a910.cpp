// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127a910 ValueArray<Pair58eb10>::RemoveRange
// CI hash: 0x127a910 ?RemoveRange@?$ValueArray@UPair58eb10@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, in ValueArray_59af80.h, from its twin 0x12728d0 (reconstruction/unmapped/support/Function_12728d0.cpp).
#include "ValueArray_127a910.h"

// Removes a run of pairs whose two parts have destructors.
template void ValueArray<Pair58eb10>::RemoveRange(std::uint32_t, std::uint32_t);

// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array is a template written from the matched twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); the elements come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59af80 ValueArray<Element59af80>::RemoveRange
// CI hash: 0x59af80 ?RemoveRange@?$ValueArray@UElement59af80@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, from its twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp).
#include "ValueArray_59af80.h"

// Removes a run of elements that each hold two values with a destructor.
template void ValueArray<Element59af80>::RemoveRange(std::uint32_t, std::uint32_t);

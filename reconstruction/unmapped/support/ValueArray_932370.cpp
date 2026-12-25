// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x932370 ValueArray<DebugTextAnimation::AnimEventSink::EventData>::RemoveRange
// CI hash: 0x932370 ?RemoveRange@?$ValueArray@UEventData@AnimEventSink@DebugTextAnimation@@@@QEAAXII@Z
// Adapted bodies: ValueArray::RemoveRange, the compared body, in ValueArray_59af80.h, from its twin 0x44d3d0 (reconstruction/unmapped/support/Function_44d3d0.cpp).
#include "ValueArray_932370.h"

// Removes a run of elements that begin with two handles.
template void ValueArray<DebugTextAnimation::AnimEventSink::EventData>::RemoveRange(std::uint32_t, std::uint32_t);

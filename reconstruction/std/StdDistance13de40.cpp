// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9c0 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13de40 std::_Idl_distance<Element13c6e0*, Element13c6e0*>
// CI hash: 0x13de40 ??$_Idl_distance@PEAUElement13c6e0@@PEAU1@@std@@YA_JAEBQEAUElement13c6e0@@0@Z
// Adapted bodies: the compared body, from its twin 0x11f9c0 (std/StdDistance11f9c0), same change.
#include "StdDistance13de40.h"

// Counts the 88-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance1 compile alike, so which of the two is here is open.
template auto std::_Idl_distance<Element13c6e0*, Element13c6e0*>(Element13c6e0* const&, Element13c6e0* const&);

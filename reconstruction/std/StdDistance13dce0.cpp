// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9c0 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13dce0 std::_Idl_distance<Elem13c980*, Elem13c980*>
// CI hash: 0x13dce0 ??$_Idl_distance@PEAUElem13c980@@PEAU1@@std@@YA_JAEBQEAUElem13c980@@0@Z
// Adapted bodies: the compared body, from its twin 0x11f9c0 (std/StdDistance11f9c0), same change.
#include "StdDistance13dce0.h"

// Counts the 232-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance1 compile alike, so which of the two is here is open.
template auto std::_Idl_distance<Elem13c980*, Elem13c980*>(Elem13c980* const&, Elem13c980* const&);

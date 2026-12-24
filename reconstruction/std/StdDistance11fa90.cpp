// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9c0 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x11fa90 std::_Idl_distance<StdVector11edd0*, StdVector11edd0*>
// CI hash: 0x11fa90 ??$_Idl_distance@PEAUStdVector11edd0@@PEAU1@@std@@YA_JAEBQEAUStdVector11edd0@@0@Z
// Adapted bodies: the compared body, from its twin 0x11f9c0 (std/StdDistance11f9c0), same change.
#include "StdDistance11fa90.h"

// Counts the 368-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance1 compile alike, so which of the two is here is open.
template auto std::_Idl_distance<StdVector11edd0*, StdVector11edd0*>(StdVector11edd0* const&, StdVector11edd0* const&);

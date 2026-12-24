// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9c0 (same change); only the instantiated template differs.
// SPDX-License-Identifier: CC0-1.0
// 0x11ff70 std::_Idl_distance1<StdVector11eb30*, StdVector11eb30*>
// CI hash: 0x11ff70 ??$_Idl_distance1@PEAUStdVector11eb30@@PEAU1@@std@@YA_JAEBQEAUStdVector11eb30@@0Urandom_access_iterator_tag@0@@Z
// Adapted bodies: the compared body, from its twin 0x11f9c0 (std/StdDistance11f9c0), same change.
#include "StdDistance11ff70.h"

// Counts the 248-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance compile alike, so which of the two is here is open.
template std::ptrdiff_t std::_Idl_distance1<StdVector11eb30*, StdVector11eb30*>(StdVector11eb30* const&, StdVector11eb30* const&, std::random_access_iterator_tag);

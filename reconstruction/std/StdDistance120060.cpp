// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9c0 (same change); only the element type and the instantiated template differ.
// SPDX-License-Identifier: CC0-1.0
// 0x120060 std::_Idl_distance1<StdVector11edd0*, StdVector11edd0*>
// CI hash: 0x120060 ??$_Idl_distance1@PEAUStdVector11edd0@@PEAU1@@std@@YA_JAEBQEAUStdVector11edd0@@0Urandom_access_iterator_tag@0@@Z
// Adapted bodies: the compared body, from its twin 0x11f9c0 (std/StdDistance11f9c0), same change.
#include "StdDistance120060.h"

// Counts the 368-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance compile alike, so which of the two is here is open.
template std::ptrdiff_t std::_Idl_distance1<StdVector11edd0*, StdVector11edd0*>(StdVector11edd0* const&, StdVector11edd0* const&, std::random_access_iterator_tag);

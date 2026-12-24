// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit std/StdAllocatora81b90_a81b90; the instantiated template and the element type differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11f9c0 std::_Idl_distance<StdVector11eb30*, StdVector11eb30*>
// CI hash: 0x11f9c0 ??$_Idl_distance@PEAUStdVector11eb30@@PEAU1@@std@@YA_JAEBQEAUStdVector11eb30@@0@Z
// Adapted bodies: the instantiation line, from the merged std/StdAllocatora81b90_a81b90.
#include "StdDistance11f9c0.h"

// Counts the 248-byte elements between two pointers.
// guess: this template and its neighbour _Idl_distance1 compile alike, so which of the two is here is open.
template auto std::_Idl_distance<StdVector11eb30*, StdVector11eb30*>(StdVector11eb30* const&, StdVector11eb30* const&);

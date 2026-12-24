// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11f9f0 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13dd10 std::_Get_size_of_n<sizeof(Elem13c980)>
// CI hash: 0x13dd10 ??$_Get_size_of_n@$0OI@@std@@YA_K_K@Z
// Adapted bodies: the compared body, from its twin 0x11f9f0 (std/StdSizeOfN11f9f0), same change.
#include "StdSizeOfN13dd10.h"

// Gives the byte size of a number of 232-byte elements, or the largest size when it does not fit.
template std::size_t std::_Get_size_of_n<sizeof(Elem13c980)>(std::size_t);

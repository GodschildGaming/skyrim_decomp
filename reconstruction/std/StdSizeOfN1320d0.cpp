// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x10fbe0 (same change); only the element size differs.
// SPDX-License-Identifier: CC0-1.0
// 0x1320d0 std::_Get_size_of_n<64>
// CI hash: 0x1320d0 ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
// Adapted bodies: the compared body, from its twin 0x10fbe0 (std/StdSizeOfN10fbe0), same change.
#include "StdSizeOfN1320d0.h"

// Gives the byte size of a number of 64-byte elements, or the largest size when it does not fit.
template std::size_t std::_Get_size_of_n<64>(std::size_t);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of a standard template.
// SPDX-License-Identifier: CC0-1.0
// 0x10fbe0 std::_Get_size_of_n<32>
// CI hash: 0x10fbe0 ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
// Adapted bodies: none.
#include "StdSizeOfN10fbe0.h"

// Gives the byte size of a number of 32-byte elements, or the largest size when it does not fit.
template std::size_t std::_Get_size_of_n<32>(std::size_t);

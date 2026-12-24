// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit std/StdAllocatora81b90_a81b90; the instantiated template and the element type differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11f9f0 std::_Get_size_of_n<sizeof(StdVector11eb30)>
// CI hash: 0x11f9f0 ??$_Get_size_of_n@$0PI@@std@@YA_K_K@Z
// Adapted bodies: the instantiation line, from the merged std/StdAllocatora81b90_a81b90.
#include "StdSizeOfN11f9f0.h"

// Gives the byte size of a number of 248-byte elements, or the largest size when it does not fit.
template std::size_t std::_Get_size_of_n<sizeof(StdVector11eb30)>(std::size_t);

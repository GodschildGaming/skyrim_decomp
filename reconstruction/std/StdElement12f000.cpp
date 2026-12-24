// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x12efb0 (std/StdElement12efb0.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x12f000 std::vector<int>::_Emplace_back_with_unused_capacity<const int&>
// CI hash: 0x12f000 ??$_Emplace_back_with_unused_capacity@AEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEBH@Z
// Adapted bodies: the compared instantiation, from its twin 0x12efb0 (std/StdElement12efb0.cpp, same change).
#include "StdElement12f000.h"

// Appends a copy of the value; the caller has made sure that there is room for it.
template decltype(auto) std::vector<int>::_Emplace_back_with_unused_capacity<const int&>(const int&);

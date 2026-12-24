// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x12fba0 (std/StdElement12fba0.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1361c0 std::_Default_allocator_traits<std::allocator<int>>::construct<int, const int&>
// CI hash: 0x1361c0 ??$construct@HAEBH@?$_Default_allocator_traits@V?$allocator@H@std@@@std@@SAXAEAV?$allocator@H@1@QEAHAEBH@Z
// Adapted bodies: the compared instantiation, from its twin 0x12fba0 (std/StdElement12fba0.cpp, same change).
#include "StdElement1361c0.h"

// Builds an element in place as a copy of the value; the allocator is not used.
template void std::_Default_allocator_traits<std::allocator<int>>::construct<int, const int&>(std::allocator<int>&, int* const, const int&);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12fba0 std::_Default_allocator_traits<std::allocator<unsigned int>>::construct<unsigned int, const unsigned int&>
// CI hash: 0x12fba0 ??$construct@IAEBI@?$_Default_allocator_traits@V?$allocator@I@std@@@std@@SAXAEAV?$allocator@I@1@QEAIAEBI@Z
// Adapted bodies: none.
#include "StdElement12fba0.h"

// Builds an element in place as a copy of the value; the allocator is not used.
template void std::_Default_allocator_traits<std::allocator<unsigned int>>::construct<unsigned int, const unsigned int&>(std::allocator<unsigned int>&, unsigned int* const, const unsigned int&);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12efb0 std::vector<unsigned int>::_Emplace_back_with_unused_capacity<const unsigned int&>
// CI hash: 0x12efb0 ??$_Emplace_back_with_unused_capacity@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
// Adapted bodies: none.
#include "StdElement12efb0.h"

// Appends a copy of the value; the caller has made sure that there is room for it.
template decltype(auto) std::vector<unsigned int>::_Emplace_back_with_unused_capacity<const unsigned int&>(const unsigned int&);

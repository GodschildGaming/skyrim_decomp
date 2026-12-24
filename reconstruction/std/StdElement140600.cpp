// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x140600 std::invoke<SearchPageBinder&>
// CI hash: 0x140600 ??$invoke@AEAV?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@std@@$$V@std@@YA_NAEAV?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@0@@Z
// Adapted bodies: none.
#include "StdElement140600.h"

// Calls the bound page action and returns its result.
template bool std::invoke<SearchPageBinder&>(SearchPageBinder&);

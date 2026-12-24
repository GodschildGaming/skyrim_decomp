// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x140600 (std/StdElement140600.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x140640 std::_Invoker_functor::_Call<SearchPageBinder&>
// CI hash: 0x140640 ??$_Call@AEAV?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@std@@$$V@_Invoker_functor@std@@SA_NAEAV?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@1@@Z
// Adapted bodies: the compared instantiation, from its twin 0x140600 (std/StdElement140600.cpp, same change).
#include "StdElement140640.h"

// Calls the bound page action through its call operator and returns its result.
template bool std::_Invoker_functor::_Call<SearchPageBinder&>(SearchPageBinder&);

// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x140600 (std/StdElement140600.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x140660 std::_Binder<std::_Unforced, bool (SearchPage::*)(), SearchPage*>::operator()<>
// CI hash: 0x140660 ??$?R$$V@?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@std@@QEAA_NXZ
// Adapted bodies: the compared instantiation, from its twin 0x140600 (std/StdElement140600.cpp, same change).
#include "StdElement140660.h"

// Calls the bound member function on the bound page and returns its result.
template bool SearchPageBinder::operator()<>();

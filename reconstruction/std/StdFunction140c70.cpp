// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// 0x140c70 std::function<void()>::function<std::_Binder<std::_Unforced, void (SearchResultsPage::*)(), SearchResultsPage*>>
// CI hash: 0x140c70 ??$?0V?$_Binder@U_Unforced@std@@P8SearchResultsPage@@EAAXXZPEAV3@@std@@X@?$function@$$A6AXXZ@std@@QEAA@V?$_Binder@U_Unforced@std@@P8SearchResultsPage@@EAAXXZPEAV3@@1@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11a640 (std/StdFunction11a640.cpp).
#include "StdFunction140c70.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void()>::function(StdFunction140c70::Callable);

// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class and the stored object type differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1222e0 std::function<void()>::function<std::_Binder<std::_Unforced, void (UI_bottomBar::*)(), UI_bottomBar*&>>
// CI hash: 0x1222e0 ??$?0V?$_Binder@U_Unforced@std@@P8UI_bottomBar@@EAAXXZAEAPEAV3@@std@@X@?$function@$$A6AXXZ@std@@QEAA@V?$_Binder@U_Unforced@std@@P8UI_bottomBar@@EAAXXZAEAPEAV3@@1@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11a640 (std/StdFunction11a640.cpp).
#include "StdFunction1222e0.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void()>::function(StdFunction1222e0::Callable);

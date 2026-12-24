// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the instantiation follows its twin 0x11a640 (std/StdFunction11a640, same change); the bound class and the handler's return type differ.
// SPDX-License-Identifier: CC0-1.0
// 0x13ff00 std::function<void()>::function<std::_Binder<std::_Unforced, bool (SearchPage::*)(), SearchPage*>>
// CI hash: 0x13ff00 ??$?0V?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@std@@X@?$function@$$A6AXXZ@std@@QEAA@V?$_Binder@U_Unforced@std@@P8SearchPage@@EAA_NXZPEAV3@@1@@Z
// Adapted bodies: the compared instantiation, from its twin 0x11a640 (std/StdFunction11a640.cpp).
#include "StdFunction13ff00.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void()>::function(StdFunction13ff00::Callable);

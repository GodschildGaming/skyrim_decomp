// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::function constructor over a std::bind result. The form of the
// callable's declaration follows this author's own unit for 0x11bb00 (pull request 3807).
// SPDX-License-Identifier: CC0-1.0
// 0x11a640 std::function<void()>::function<std::_Binder<std::_Unforced, void (UI_detailsPage::*)(), UI_detailsPage*>>
// CI hash: 0x11a640 ??$?0V?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXXZPEAV3@@std@@X@?$function@$$A6AXXZ@std@@QEAA@V?$_Binder@U_Unforced@std@@P8UI_detailsPage@@EAAXXZPEAV3@@1@@Z
// Adapted bodies: none.
#include "StdFunction11a640.h"

// The constructor that stores the bound call in the function object's own buffer.
template std::function<void()>::function(StdFunction11a640::Callable);

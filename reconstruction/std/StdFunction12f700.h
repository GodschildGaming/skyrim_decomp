// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Stamped as a twin of 0x11a690 (std/StdFunction11a690, same change): source copied; the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// UI_Manager: EXE_RTTI
// StdFunction12f700, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance UI_Manager;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b59c18, as its RTTI spells them: a member function of
// UI_Manager bound to an object, with the three call arguments passed on in order.
struct StdFunction12f700
{
    using Handler = void (UI_Manager::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, UI_Manager*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

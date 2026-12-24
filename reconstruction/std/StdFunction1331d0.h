// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Stamped as a twin of 0x11a690 (std/StdFunction11a690, same change): source copied; the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder: EXE_RTTI
// StdFunction1331d0, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance LoadOrder;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b5a100, as its RTTI spells them: a member function of
// LoadOrder bound to an object, with the three call arguments passed on in order.
struct StdFunction1331d0
{
    using Handler = void (LoadOrder::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, LoadOrder*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

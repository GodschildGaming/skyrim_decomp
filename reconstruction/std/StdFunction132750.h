// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Stamped as a twin of 0x11a690 (std/StdFunction11a690, same change): source copied; the bound class differs.
// SPDX-License-Identifier: CC0-1.0
// StorageSpaceBar: EXE_RTTI
// StdFunction132750, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance StorageSpaceBar;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b59f38, as its RTTI spells them: a member function of
// StorageSpaceBar bound to an object, with the three call arguments passed on in order.
struct StdFunction132750
{
    using Handler = void (StorageSpaceBar::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, StorageSpaceBar*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

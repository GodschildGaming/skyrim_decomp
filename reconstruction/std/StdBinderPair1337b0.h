// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// Stamped as a twin of 0x11bb00 (std/StdBinder11bb00, same change): source copied; the bound class and the named constructor differ.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder: EXE_RTTI
// StdBinderPair1337b0, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance LoadOrder;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b5a100, as its RTTI spells them: a member function of
// LoadOrder bound to an object, with the three call arguments passed on in order.
struct StdBinderPair1337b0
{
    using Handler = void (LoadOrder::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, LoadOrder*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

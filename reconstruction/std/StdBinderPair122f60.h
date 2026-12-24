// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// Stamped as a twin of 0x11bb00 (std/StdBinder11bb00, same change): source copied; the bound class and the named constructor differ.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// StdBinderPair122f60, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance OfflineLoadOrder;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58e30, as its RTTI spells them: a member function of
// OfflineLoadOrder bound to an object, with the three call arguments passed on in order.
struct StdBinderPair122f60
{
    using Handler = void (OfflineLoadOrder::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, OfflineLoadOrder*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

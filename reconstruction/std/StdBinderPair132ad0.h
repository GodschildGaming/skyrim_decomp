// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; explicit instantiation of the standard library's std::_Func_impl_no_alloc over a std::bind result.
// Stamped as a twin of 0x11bb00 (std/StdBinder11bb00, same change): source copied; the bound class and the named constructor differ.
// SPDX-License-Identifier: CC0-1.0
// StorageSpaceBar: EXE_RTTI
// StdBinderPair132ad0, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance StorageSpaceBar;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b59f38, as its RTTI spells them: a member function of
// StorageSpaceBar bound to an object, with the three call arguments passed on in order.
struct StdBinderPair132ad0
{
    using Handler = void (StorageSpaceBar::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, StorageSpaceBar*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

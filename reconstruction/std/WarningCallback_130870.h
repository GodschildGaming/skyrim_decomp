// Source exposure: binary-analysis (the pinned image's listing and RTTI).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc, in the manner of the merged std/StdCallableCopyMove1, whose header declares the event types.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Clone: the toolchain's own <functional>
// Warning: EXE_RTTI; declared only
// WarningCallback, WarningCallback::Handler, WarningCallback::Details, WarningCallback::Binder, WarningCallback::Base, WarningCallback::Impl: GUESS(low); names for the types the RTTI spells out
#pragma once

#include <functional>
#include <type_traits>
#include <utility>
#include <vector>

#include "StdCallableCopyMove1.h"

// Known only from the type name of the bound call, which makes it a struct. The callback holds the member pointer
// in 8 bytes, the size for a class with single inheritance.
struct __single_inheritance Warning;

// The callback of the table at 0x1b59c50: a member function of Warning bound to its object, with the three
// event arguments left open. Every type here is spelled out by the RTTI name of that table.
struct WarningCallback
{
    using Details = std::vector<MarketplaceEvent::MarketplaceEventDetail>;
    using Handler = void (Warning::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Binder = decltype(std::bind(std::declval<Handler>(), std::declval<Warning*>(), std::placeholders::_1, std::placeholders::_2, std::placeholders::_3));
    using Base = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
    using Impl = std::_Func_impl_no_alloc<Binder, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
};

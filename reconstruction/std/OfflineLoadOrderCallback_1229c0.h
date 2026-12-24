// Source exposure: mixed (the pinned image's listing and RTTI; community names through the included class header).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc, in the manner of the merged std/StdCallableCopyMove1, whose header declares the event types.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Clone: the toolchain's own <functional>
// OfflineLoadOrder: EXE_RTTI; the merged class of OfflineLoadOrder_122050.h
// OfflineLoadOrderCallback, OfflineLoadOrderCallback::Handler, OfflineLoadOrderCallback::Details, OfflineLoadOrderCallback::Binder, OfflineLoadOrderCallback::Base, OfflineLoadOrderCallback::Impl: GUESS(low); names for the types the RTTI spells out
#pragma once

#include <functional>
#include <type_traits>
#include <utility>
#include <vector>

#include "StdCallableCopyMove1.h"
#include "../unmapped/support/OfflineLoadOrder_122050.h"

// The callback of the table at 0x1b58e30: a member function of OfflineLoadOrder bound to its object, with the three
// event arguments left open. Every type here is spelled out by the RTTI name of that table.
struct OfflineLoadOrderCallback
{
    using Details = std::vector<MarketplaceEvent::MarketplaceEventDetail>;
    using Handler = void (OfflineLoadOrder::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Binder = decltype(std::bind(std::declval<Handler>(), std::declval<OfflineLoadOrder*>(), std::placeholders::_1, std::placeholders::_2, std::placeholders::_3));
    using Base = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
    using Impl = std::_Func_impl_no_alloc<Binder, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
};

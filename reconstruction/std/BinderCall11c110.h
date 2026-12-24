// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: original explicit instantiation of the standard library's std::_Call_binder; types from the RTTI of the std::function tables
// SPDX-License-Identifier: CC0-1.0
// std::_Call_binder: the toolchain's own <functional>
// UI_detailsPage: EXE_RTTI; named in the type of the std::function table at 0x1b58368
// BinderCall11c110, MarketplaceBinding, Handler, Bound, Arguments: GUESS(low)
#pragma once

#include <functional>
#include <tuple>
#include <utility>
#include <vector>

#include "StdCallableCopyMove1.h"

// The types of a member function that is bound to its receiver with std::bind and called for marketplace events.
template <class Receiver>
struct MarketplaceBinding
{
    // The member function.
    using Handler = void (Receiver::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);

    // What the binder keeps beside it: the receiver, and placeholders for the three event arguments.
    using Bound = std::tuple<Receiver*, std::_Ph<1>, std::_Ph<2>, std::_Ph<3>>;

    // The event arguments as std::function passes them on.
    using Arguments = std::tuple<MarketplaceEvent::MARKETPLACE_EVENT_TYPE&&, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT&&>;
};

// The binder keeps the pointer to its handler in 8 bytes, as for a class with single inheritance.
class __single_inheritance UI_detailsPage;

// The binding of one handler of UI_detailsPage; names the unit.
struct BinderCall11c110 : MarketplaceBinding<UI_detailsPage>
{
};

extern template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall11c110::Handler&, BinderCall11c110::Bound&, BinderCall11c110::Arguments&&);  // compared: 0x11c110

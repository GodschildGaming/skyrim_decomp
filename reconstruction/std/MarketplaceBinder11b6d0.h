// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::function's callable setter over the bound callables that the type information spells
// SPDX-License-Identifier: CC0-1.0
// UI_detailsPage, Warning: STANDIN EXE_RTTI
// MARKETPLACE_EVENT_TYPE, MARKETPLACE_REQUEST_RESULT, MarketplaceEventDetail: EXE_RTTI
// MarketplaceBinder11b6d0, MarketplaceBinder11b6d0::Handler, MarketplaceBinder11b6d0::Binder, MarketplaceFunctionBase, MarketplaceEventDetail::unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>
#include <vector>

namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : int;
    enum MARKETPLACE_REQUEST_RESULT : int;

    // Only the name is known; the setters pass vectors of it by reference.
    union MarketplaceEventDetail
    {
        std::uint64_t unk00;
    };
}

// The two receivers; only their names are known.
class UI_detailsPage
{
};

struct Warning
{
};

// The signature of the marketplace callback, and a member function with it bound to its object.
template <class T>
struct MarketplaceBinder11b6d0
{
    using Handler = void (T::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Binder = std::_Binder<std::_Unforced, Handler, T*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};

using MarketplaceFunctionBase = std::_Func_class<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;

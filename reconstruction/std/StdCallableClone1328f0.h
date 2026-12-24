// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl1328b0).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone1328f0: GUESS(low); the unit's name
// StorageSpaceBar: EXE_RTTI
// MarketplaceHandler1328f0, HandlerBinder1328f0, HandlerImpl1328f0, HandlerBase1328f0: GUESS(low); aliases for the types that the table's RTTI spells out
// std::_Func_impl_no_alloc, std::_Func_base, std::_Binder, std::_Unforced, std::_Ph, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"
#include "../skyrim/interface/StorageSpaceBar_1326a0.h"

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone1328f0
{
};

// The callable of the table at 0x1b59f38: a StorageSpaceBar member function bound to its object, with the
// three event arguments passed through (types from the table's RTTI).
using MarketplaceHandler1328f0 = void (StorageSpaceBar::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using HandlerBinder1328f0 = std::_Binder<std::_Unforced, MarketplaceHandler1328f0, StorageSpaceBar*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
using HandlerImpl1328f0 = std::_Func_impl_no_alloc<HandlerBinder1328f0, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using HandlerBase1328f0 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;

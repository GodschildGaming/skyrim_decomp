// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl13f2e0).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone13f390: GUESS(low); the unit's name
// UI_DialogDownloadCC: EXE_RTTI
// MarketplaceHandler13f390, HandlerBinder13f390, HandlerImpl13f390, HandlerBase13f390: GUESS(low); aliases for the types that the table's RTTI spells out
// std::_Func_impl_no_alloc, std::_Func_base, std::_Binder, std::_Unforced, std::_Ph, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"
#include "../unmapped/support/UI_DialogDownloadCC_13efb0.h"

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone13f390
{
};

// The callable of the table at 0x1b5af48: a UI_DialogDownloadCC member function bound to its object, with the
// three event arguments passed through (types from the table's RTTI).
using MarketplaceHandler13f390 = void (UI_DialogDownloadCC::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using HandlerBinder13f390 = std::_Binder<std::_Unforced, MarketplaceHandler13f390, UI_DialogDownloadCC*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
using HandlerImpl13f390 = std::_Func_impl_no_alloc<HandlerBinder13f390, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using HandlerBase13f390 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;

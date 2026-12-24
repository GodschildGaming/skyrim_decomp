// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged units std/StdCallableCopyMove1 and unmapped/support/CallableImpl144ae0).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone144b20: GUESS(low); the unit's name
// MissingContent: EXE_RTTI
// MarketplaceHandler144b20, HandlerBinder144b20, HandlerImpl144b20, HandlerBase144b20: GUESS(low); aliases for the types that the table's RTTI spells out
// std::_Func_impl_no_alloc, std::_Func_base, std::_Binder, std::_Unforced, std::_Ph, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"

// MissingContent has no merged definition. Its RTTI lists a single chain of base classes.
class __single_inheritance MissingContent;

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone144b20
{
};

// The callable of the table at 0x1b5ba10: a MissingContent member function bound to its object, with the
// three event arguments passed through (types from the table's RTTI).
using MarketplaceHandler144b20 = void (MissingContent::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using HandlerBinder144b20 = std::_Binder<std::_Unforced, MarketplaceHandler144b20, MissingContent*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
using HandlerImpl144b20 = std::_Func_impl_no_alloc<HandlerBinder144b20, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using HandlerBase144b20 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;

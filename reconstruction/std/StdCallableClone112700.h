// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables; merged unit std/StdCallableCopyMove1).
// Code origin: explicit instantiation of the standard library's std::_Func_impl_no_alloc, adapted from the merged unit std/StdCallableCopyMove1.
// SPDX-License-Identifier: CC0-1.0
// StdCallableClone112700: GUESS(low); the unit's name
// MarketplaceCallback112700, CallbackImpl112700, CallbackBase112700: GUESS(low); aliases for the types that the RTTI of the table spells out
// std::_Func_impl_no_alloc, std::_Func_base, _Clone: the toolchain's own <functional>
#pragma once

#include <functional>
#include <type_traits>
#include <vector>

#include "StdCallableCopyMove1.h"

// Names the unit; the function is a member of the std::_Func_impl_no_alloc instance below.
struct StdCallableClone112700
{
};

// The callable of the table at 0x1b58078: a plain function pointer (types from the table's RTTI).
using MarketplaceCallback112700 = void (*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
using CallbackImpl112700 = std::_Func_impl_no_alloc<MarketplaceCallback112700, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
using CallbackBase112700 = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;

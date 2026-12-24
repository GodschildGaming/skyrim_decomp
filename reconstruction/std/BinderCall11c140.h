// Source exposure: mixed (the pinned image's RTTI and std::function tables; the pinned image listing).
// Code origin: adapted from its twin 0x11c110 (std/BinderCall11c110, same change); the receiver from the RTTI of the std::function table
// SPDX-License-Identifier: CC0-1.0
// std::_Call_binder: the toolchain's own <functional>
// DownloadProgressBar: EXE_RTTI; named in the type of the std::function table at 0x1b58208
// BinderCall11c140: GUESS(low)
#pragma once

#include "BinderCall11c110.h"

// The binder keeps the pointer to its handler in 8 bytes, as for a class with single inheritance.
class __single_inheritance DownloadProgressBar;

// The binding of one handler of DownloadProgressBar; names the unit.
struct BinderCall11c140 : MarketplaceBinding<DownloadProgressBar>
{
};

extern template void std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0, 1, 2, 3>, BinderCall11c140::Handler&, BinderCall11c140::Bound&, BinderCall11c140::Arguments&&);  // compared: 0x11c140

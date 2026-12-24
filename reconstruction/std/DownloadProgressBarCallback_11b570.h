// Source exposure: mixed (the pinned image's listing and RTTI; CrashLogger PDB names through the included class header).
// Code origin: original explicit instantiation of the standard library's std::_Func_impl_no_alloc, in the manner of the merged std/StdCallableCopyMove1, whose header declares the event types.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, std::_Func_base, _Clone: the toolchain's own <functional>
// DownloadProgressBar: CRASHLOGGER_PDB(59818@2026.10.24); the merged class of DownloadProgressBar_15c3db0.h
// DownloadProgressBarCallback, DownloadProgressBarCallback::Handler, DownloadProgressBarCallback::Details, DownloadProgressBarCallback::Binder, DownloadProgressBarCallback::Base, DownloadProgressBarCallback::Impl: GUESS(low); names for the types the RTTI spells out
#pragma once

#include <functional>
#include <type_traits>
#include <utility>
#include <vector>

#include "StdCallableCopyMove1.h"
#include "../unmapped/support/DownloadProgressBar_15c3db0.h"

// The callback of the table at 0x1b58208: a member function of DownloadProgressBar bound to its object, with the three
// event arguments left open. Every type here is spelled out by the RTTI name of that table.
struct DownloadProgressBarCallback
{
    using Details = std::vector<MarketplaceEvent::MarketplaceEventDetail>;
    using Handler = void (DownloadProgressBar::*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Binder = decltype(std::bind(std::declval<Handler>(), std::declval<DownloadProgressBar*>(), std::placeholders::_1, std::placeholders::_2, std::placeholders::_3));
    using Base = std::_Func_base<void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
    using Impl = std::_Func_impl_no_alloc<Binder, void, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, Details&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT>;
};
